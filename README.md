# 🧩 Sudoku Game in C

## 📘 Project Description
This project is a **Terminal-based Sudoku game** created as part of the *Clash of Coders Capstone Project*.  
The player can play Sudoku directly from the terminal by entering row, column, and number positions.  
The program checks each move for validity according to Sudoku rules and updates the board in real time.

---

## 🧠 Concepts Used

**C Programming Concepts:**
- Loops (`for`, `while`)
- Conditional Statements (`if-else`)
- Functions (to separate logic)
- Arrays (2D array for Sudoku grid)
- Input validation using `scanf`
- Pointers for passing arrays to functions

**Mathematics / Logic Concepts:**
- 9×9 Matrix representation
- Logical reasoning
- Modular arithmetic for 3×3 subgrids
- Data validation and constraint checking

---

## ⚙️ How to Compile

```bash
gcc sudoku.c -o sudoku -lm