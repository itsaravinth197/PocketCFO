# PocketCFO – AI-Powered Cash Flow Intelligence for Small Businesses

**PocketCFO** is an AI-powered financial management platform designed to help small businesses monitor their cash flow, manage financial obligations, forecast future liquidity, and make smarter financial decisions.

Developed as part of **SNUC Hacks**, PocketCFO aims to transform traditional financial tracking into proactive financial decision-making through AI-driven insights, cash flow forecasting, and intelligent payment management.

---

## Overview

Small businesses often struggle to maintain healthy cash flow due to delayed customer payments, upcoming financial obligations, and limited financial planning resources.

Traditional accounting tools primarily focus on recording past transactions. PocketCFO takes a more proactive approach by combining financial tracking, predictive insights, and AI-powered recommendations in a single platform.

It helps business owners understand their current financial position, anticipate potential cash shortages, and identify practical actions to improve their financial stability.

## Key Features

### 1. Financial Dashboard
- Centralised overview of business finances.
- Monitoring of available cash, incoming payments, and outgoing expenses.
- Visual representation of financial performance.
- 30-day cash flow projection.

### 2. Obligations Management
- Track upcoming business payments and financial commitments.
- Organise obligations based on categories and due dates.
- Identify payment priorities.
- Monitor pending financial responsibilities.

### 3. Receivables Management
- Track outstanding customer payments.
- Monitor expected incoming cash.
- Maintain visibility over pending receivables.
- Improve awareness of delayed payments.

### 4. Cash Flow Forecasting
- Project future cash flow over a six-month period.
- Analyse potential changes in business liquidity.
- Explore different financial scenarios.
- Identify possible cash shortages before they occur.

### 5. AI Decision Engine
- AI-powered analysis of financial information.
- Generate actionable financial recommendations.
- Assist with payment prioritisation.
- Support informed business decision-making.

### 6. AI Negotiation Assistant
- Generate professional payment negotiation emails.
- Assist with requesting payment extensions.
- Help communicate revised payment terms with suppliers.
- Reduce the effort involved in financial correspondence.

### 7. Gmail Integration
- Google OAuth 2.0 authentication.
- Gmail API integration.
- Retrieve relevant financial information from emails.
- Support email-based financial information extraction.

### 8. Transaction Import
- Import financial information through supported files.
- Support CSV and TXT-based inputs.
- Extract relevant information from pasted text and bank SMS messages.
- Maintain transaction history for financial analysis.

---

## Technology Stack

| Technology | Application |
|---|---|
| HTML5 | Frontend structure |
| CSS3 | Styling and responsive interface |
| JavaScript | Frontend functionality |
| Node.js | Backend runtime |
| Express.js | Server-side application |
| Groq API | AI inference |
| Llama 3.1 8B Instant | Language model |
| Google OAuth 2.0 | Authentication |
| Gmail API | Email integration |

---

## System Architecture

PocketCFO follows a client-server architecture.

```text
              USER
                |
                v
       FRONTEND INTERFACE
        HTML / CSS / JS
                |
                v
       NODE.JS + EXPRESS
             SERVER
                |
        +-------+-------+
        |               |
        v               v
     GROQ API       GOOGLE APIs
        |               |
        v               v
    LLAMA 3.1       OAUTH 2.0
       8B            GMAIL API
        |               |
        +-------+-------+
                |
                v
       FINANCIAL INSIGHTS
       AND RECOMMENDATIONS
```

The frontend communicates with the Express backend, which handles application requests and integrations with external services.

Groq powers the AI-driven features, while Google APIs support Gmail authentication and email-related functionality.

---

## Project Structure

```text
PocketCFO/
│
├── public/
│   ├── index.html
│   ├── styles.css
│   └── app.js
│
├── server.js
│
├── package.json
│
└── README.md
```

---

## Getting Started

Follow these steps to run PocketCFO locally.

### Prerequisites

- Node.js and npm
- Groq API key
- Google Cloud project with Gmail API enabled
- Google OAuth 2.0 credentials

### 1. Clone the Repository

```bash
git clone <YOUR_REPOSITORY_URL>
```

### 2. Navigate to the Project Directory

```bash
cd PocketCFO
```

### 3. Install Dependencies

```bash
npm install
```

### 4. Configure Environment Variables

Create a `.env` file in the project root and configure the required API credentials.

```env
PORT=3000

GROQ_API_KEY=your_groq_api_key

GOOGLE_CLIENT_ID=your_google_client_id
GOOGLE_CLIENT_SECRET=your_google_client_secret

GOOGLE_REDIRECT_URI=your_google_redirect_uri
```

Replace the placeholder values with your actual credentials.

**Important:** Never commit API keys, OAuth secrets, or other sensitive credentials to GitHub.

### 5. Start the Application

```bash
npm start
```

### 6. Open in Browser

```text
http://localhost:3000
```

---

## AI Integration

PocketCFO integrates the Groq API with the Llama 3.1 8B Instant model to support intelligent financial assistance.

The AI integration is used for:

- Analysing financial information.
- Generating contextual recommendations.
- Supporting financial decision-making.
- Drafting supplier negotiation emails.

The goal is to make financial information easier to understand and convert it into practical actions for small business owners.

---

## Security Considerations

- Google OAuth 2.0 is used for Gmail authentication.
- API credentials are configured through environment variables.
- Sensitive credentials should not be exposed in client-side code or public repositories.
- Gmail access should follow the permissions and scopes configured for the application.

---

## Future Enhancements

- Integration with additional banking and financial data sources.
- More advanced cash flow prediction models.
- Improved transaction categorisation.
- Automated payment reminders.
- Enhanced financial analytics and reporting.
- Personalised AI financial recommendations.
- Support for multiple businesses and user accounts.

---

## Project Information

| Detail | Description |
|---|---|
| Project | PocketCFO |
| Category | FinTech / AI |
| Developed For | SNUC Hacks |
| Application Type | Web Application |
| Primary Focus | Small Business Financial Intelligence |

---

## Contributors

Developed as part of **SNUC Hacks**.

---

**PocketCFO – From tracking cash flow to making smarter financial decisions.**
