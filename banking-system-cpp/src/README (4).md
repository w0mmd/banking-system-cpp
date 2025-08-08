# 🏦 Banking System - C++

A **Banking System** implemented in **C++** using **Object-Oriented Programming (OOP)** principles.  
The system manages **Clients** and **Users** with separate services, supports **CRUD operations**, secure login, and **file-based data storage**.

---

## ✨ Features

- **Object-Oriented Design**
  - Base classes for reusability and inheritance (`Person`, `Screen`).
  - Core models for `Users` and `BankClient`.

- **Client Management (CRUD)**
  - Add new clients.
  - Show client list.
  - Update client information.
  - Delete clients.
  - Find specific clients.

- **User Management (CRUD)**
  - Add new users.
  - List users.
  - Update user details.
  - Delete users.
  - Find specific users.

- **Banking Transactions**
  - Deposit money.
  - Withdraw money.
  - Transfer between accounts.
  - View total balances.
  - Transfer log list.

- **Authentication & Security**
  - Login / Logout functionality.
  - Encrypted storage of sensitive information.
  - Input validation for all operations.

- **File-Based Data Storage**
  - Persistent data saving for clients and users.
  - Reads and writes using text-based files.

---

## 📂 Project Structure

```
Banking-System-CPP/
│
├── include/
│   ├── BaseClasses/
│   │   ├── Screen.h
│   │   └── Person.h
│   │
│   ├── CoreModels/
│   │   ├── Users.h
│   │   └── BankClient.h
│   │
│   ├── MainScreen.h
│   ├── ShowClientList.h
│   ├── AddNewClient.h
│   ├── DeleteClient.h
│   ├── UpdateClient.h
│   ├── FindClient.h
│   │
│   ├── Transactions/
│   │   ├── Transactions.h
│   │   ├── Deposit.h
│   │   ├── Withdraw.h
│   │   ├── TotalBalances.h
│   │   ├── Transfer.h
│   │   ├── TransferLogList.h
│   │   └── MainMenu.h
│   │
│   ├── ManageUsers/
│   │   ├── ManageUsers.h
│   │   ├── ListUsers.h
│   │   ├── AddNewUsers.h
│   │   ├── DeleteUsers.h
│   │   ├── UpdateUsers.h
│   │   ├── FindUsers.h
│   │   └── MainMenu.h
│   │
│   ├── LoginRegister.h
│   ├── Logout.h
│   ├── ClsDate.h
│   ├── ClsInputValidate.h
│   ├── ClsPeriod.h
│   ├── ClsString.h
│   └── ClsUtil.h
│
└── src/
    └── main.cpp
```

---

## ⚙️ How to Run

1. **Clone the repository**
   ```bash
   git clone https://github.com/yourusername/Banking-System-CPP.git
   cd Banking-System-CPP
   ```

2. **Compile the program**
   ```bash
   g++ src/main.cpp -Iinclude -o BankingSystem
   ```

3. **Run the executable**
   ```bash
   ./BankingSystem
   ```

---

## 📌 Notes
- Designed for **modularity** — each functionality is separated into its own class and header file.
- Supports **expansion** — new services can be easily added without breaking existing functionality.
