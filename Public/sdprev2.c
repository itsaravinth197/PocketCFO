#include <stdio.h>

#define ROADS 4
#define MAX_QUEUE 60
#define SIM_TIME 5

typedef struct
{
    int vehicles;
    int waiting_time;
    int emergency;
} Road;

Road roads[ROADS];

// 🔥 Learning Memory
int history[ROADS] = {0};

// Congestion Index
int congestion_index(int i)
{
    return roads[i].vehicles + roads[i].waiting_time;
}

// Initialize
void initialize()
{
    printf("\n--- Enter Initial Traffic Data ---\n");

    for(int i=0;i<ROADS;i++)
    {
        printf("\nRoad %d\n",i+1);

        printf("Vehicles: ");
        scanf("%d",&roads[i].vehicles);

        printf("Emergency (0-No,1-Ambulance,2-Fire,3-VIP): ");
        scanf("%d",&roads[i].emergency);

        roads[i].waiting_time = 0;
    }
}

// Emergency Priority
int emergency_priority()
{
    int road=-1,priority=10;

    for(int i=0;i<ROADS;i++)
    {
        if(roads[i].emergency!=0 && roads[i].emergency < priority)
        {
            priority = roads[i].emergency;
            road = i;
        }
    }
    return road;
}

// Arrivals
void arrivals()
{
    printf("\n--- Enter New Vehicles ---\n");

    for(int i=0;i<ROADS;i++)
    {
        int newcars;

        printf("Road %d arrivals: ",i+1);
        scanf("%d",&newcars);

        roads[i].vehicles += newcars;
        roads[i].waiting_time++;

        if(roads[i].vehicles > MAX_QUEUE)
            roads[i].vehicles = MAX_QUEUE;
    }
}

// Spillback Detection
void spillback()
{
    for(int i=0;i<ROADS;i++)
    {
        if(roads[i].vehicles > 50)
            printf("Spillback risk on Road %d\n",i+1);
    }
}

// Deadlock Detection (returns flag)
int deadlock()
{
    int count=0;

    for(int i=0;i<ROADS;i++)
        if(roads[i].vehicles > 45)
            count++;

    if(count==ROADS)
        return 1;

    return 0;
}

// 🔥 Route Recommendation
void route_suggestion()
{
    int min = 999, road = 0;

    for(int i=0;i<ROADS;i++)
    {
        int c = congestion_index(i);

        if(c < min)
        {
            min = c;
            road = i;
        }
    }

    printf("Suggested Route: Use Road %d (Least Congested)\n", road+1);
}

// Adaptive + Learning Selection
int select_road()
{
    int max=-1,road=0;

    for(int i=0;i<ROADS;i++)
    {
        int c = congestion_index(i) + (history[i]/10);

        if(c > max)
        {
            max = c;
            road = i;
        }
    }

    return road;
}

// Green Signal
void green(int road)
{
    int pass;

    printf("\nGreen Signal -> Road %d\n",road+1);

    printf("Vehicles passing: ");
    scanf("%d",&pass);

    if(pass > roads[road].vehicles)
        pass = roads[road].vehicles;

    roads[road].vehicles -= pass;
    roads[road].waiting_time = 0;

    printf("%d vehicles passed\n",pass);
}

// Heatmap
void heatmap()
{
    printf("\nTraffic Heat Map\n");

    for(int i=0;i<ROADS;i++)
    {
        printf("Road %d: ",i+1);

        int level = roads[i].vehicles/5;

        for(int j=0;j<level;j++)
            printf("#");

        printf("\n");
    }
}

int main()
{
    initialize();

    for(int t=0;t<SIM_TIME;t++)
    {
        printf("\n===== Time Step %d =====\n",t+1);

        arrivals();

        // 🔥 Route Suggestion
        route_suggestion();

        spillback();

        // 🔥 Deadlock + Recovery Mode
        if(deadlock())
        {
            printf("\nDeadlock detected!\n");
            printf("*** RECOVERY MODE ACTIVATED ***\n");

            int road = select_road();

            printf("Clearing Road %d aggressively\n",road+1);

            int pass = roads[road].vehicles / 2;

            roads[road].vehicles -= pass;
            roads[road].waiting_time = 0;

            printf("%d vehicles cleared in recovery mode\n",pass);

            continue;
        }

        int road = emergency_priority();

        if(road != -1)
        {
            printf("Emergency priority on Road %d\n",road+1);
            roads[road].emergency = 0;
        }
        else
        {
            road = select_road();
        }

        green(road);

        // 🔥 Update Learning Memory
        for(int i=0;i<ROADS;i++)
            history[i] += roads[i].vehicles;
    }

    heatmap();

    return 0;
}