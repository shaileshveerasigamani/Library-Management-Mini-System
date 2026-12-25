# 26GE005 – Library Management Mini System using Structures

A menu-driven mini project developed in **C** for the 26GE005 Problem Solving Using C course. It demonstrates structures, arrays of structures, user-defined functions, loops, decision-making statements and character arrays.

## Features
1. Add a book with a unique positive book ID, title, author and copy count.
2. Display all registered books.
3. Search for a book using its ID.
4. Issue a copy and decrease the available-copy count.
5. Return a copy and increase the available-copy count without exceeding total copies.
6. Validate numeric input, duplicate IDs, empty text fields and invalid operations.

## Concepts demonstrated
- `struct Book` groups related book information.
- `Book books[MAX_BOOKS]` stores up to 100 book records in an array of structures.
- User-defined functions divide the program into manageable operations.
- `switch`, `if-else`, `do-while` and `for` statements control program flow.
- Character arrays store book titles and author names.

## Requirements
- GCC / MinGW or another C11-compatible compiler.
- Windows, Linux or macOS.
- Code::Blocks, Visual Studio Code or another C editor.

## Compile and run
**Windows (MinGW / Code::Blocks terminal):**
```bash
gcc -std=c11 -Wall -Wextra -pedantic library_management.c -o library_management.exe
library_management.exe
```
**Linux / macOS:**
```bash
gcc -std=c11 -Wall -Wextra -pedantic library_management.c -o library_management
./library_management
```

## Important limitation
This version stores book records in an array in memory. All book records are cleared when the program exits. Permanent file storage, member accounts, due dates, fines, reservations and book deletion are not included in this version.

## Sample test data
- Book ID: `101`, Title: `C Programming`, Author: `E. Balagurusamy`, Copies: `3`
- Book ID: `102`, Title: `Data Structures`, Author: `Seymour Lipschutz`, Copies: `2`

## Team members
1. SHAILESH VERASIGAMANI
2. SELVA KARTHIK P
3. KOUSIK KANAGAVEL ABIRAMI

## Repository contents
- `library_management.c` – complete C source code.
- `README.md` – project overview and compile/run instructions.
- `project_report.pdf` – mini-project report.
- `Library_Management_Mini_Project_Report.docx` – editable report copy.
- `sample_run.txt` – sample console session.
- `screenshots/` – sample console output images.

## Before final submission
- Fill in each student's register number, department, team number and faculty name in the report.
- Run the program on the submission computer and replace sample screenshots with genuine screenshots from that run.
- Execute each test case and mark its result accurately in the report.
- Confirm the repository is **Public** and test that its URL opens without signing in.
