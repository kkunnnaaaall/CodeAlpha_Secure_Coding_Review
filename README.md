# Security Vulnerability Review of a Banking System in C

This repository contains a vulnerable banking system program written in C by my friend.  
My role in this project was to perform a security code review and vulnerability analysis to identify insecure coding practices and suggest secure remediation techniques.

The project was created for educational and cybersecurity learning purposes.

---

## Project Overview

The program simulates a simple banking login system and intentionally contains multiple security vulnerabilities commonly found in insecure C applications.

As part of the review process, the code was analyzed to identify:
- Buffer overflow vulnerabilities
- SQL Injection risks
- Unsafe input handling
- Hardcoded credentials
- Potential backdoor/debug code

A detailed security analysis report is also included in this repository.

---

## My Role in This Project

I performed:
- Manual code review
- Vulnerability identification
- Security risk assessment
- Analysis of insecure functions
- Remediation recommendations
- Secure coding suggestions

---

## Vulnerabilities Identified

### 1. Buffer Overflow Vulnerability

The program uses unsafe input functions such as:

```c
gets(username);
gets(password);
```

These functions do not validate input length and can cause memory corruption or arbitrary code execution.

---

### 2. Unsafe String Formatting

```c
sprintf(buffer,
    "SELECT * FROM users WHERE username='%s' AND password='%s'",
    username,
    password);
```

Using `sprintf()` without bounds checking may overflow the buffer.

---

### 3. SQL Injection (SQLi)

The application directly inserts user input into a SQL query string, making it vulnerable to SQL Injection attacks.

Example payloads:
```sql
' OR '1'='1
admin' --
```

---

### 4. Hardcoded Credentials

```c
strcmp(username, "admin")
strcmp(password, "1234")
```

Hardcoded credentials create major security risks because attackers can easily extract them from the source code or binary.

---

### 5. Backdoor / Debug Function

The application contains a hidden function capable of launching a system shell:

```c
system("cmd");
```

An attacker exploiting memory vulnerabilities could redirect execution flow to this function.

---

## Security Recommendations

During the review, the following secure coding improvements were suggested:

- Replace `gets()` with `fgets()`
- Replace `sprintf()` with `snprintf()`
- Use parameterized queries / prepared statements
- Remove debug and unused functions
- Store hashed passwords securely
- Implement proper authentication mechanisms

---

## Technologies Used

- C Programming Language
- GCC Compiler
- Secure Coding Concepts
- Vulnerability Assessment Techniques

---

## Repository Structure

```text
├── bankingSystem.c
├── Security Vulnerability Analysis.pdf
└── README.md
```

---

## Compilation

### Linux / macOS

```bash
gcc bankingSystem.c -o bankingSystem
./bankingSystem
```

### Windows (MinGW)

```bash
gcc bankingSystem.c -o bankingSystem.exe
bankingSystem.exe
```

---

## Author of Security Review

Kunal Mistry