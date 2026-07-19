# Infix to Postfix Conversion using Stack (C++)

A C++ program that converts an **infix expression** into its equivalent **postfix expression** using the **Stack** data structure.

## 📌 Description

This project demonstrates the implementation of the **Infix to Postfix Conversion Algorithm** using a stack. The program follows operator precedence and associativity rules to generate the correct postfix expression.

## 🚀 Features

- Converts infix expressions to postfix.
- Uses stack operations (Push, Pop, Peek).
- Handles:
  - Parentheses `()`
  - Operator precedence
  - Associativity
- Simple and beginner-friendly C++ implementation.

## 🛠️ Technologies Used

- **Language:** C++
- **Compiler:** g++
- **IDE:** Visual Studio Code

## 📂 Project Structure

```
INFIX-TO-POSTFIX/
│── infix.cpp
│── README.md
```

## ▶️ How to Run

### Compile

```bash
g++ infix.cpp -o infix
```

### Execute

**Windows**

```bash
.\infix
```

**Linux/macOS**

```bash
./infix
```

## 💻 Sample Input

```
(a+b)*(c-d)
```

## ✅ Sample Output

```
ab+cd-*
```

## 📚 Algorithm

1. Scan the infix expression from left to right.
2. If the character is an operand, add it to the output.
3. If it is `(`, push it onto the stack.
4. If it is `)`, pop operators until `(` is found.
5. If it is an operator, pop higher or equal precedence operators from the stack and then push the current operator.
6. After scanning, pop all remaining operators.
7. Display the postfix expression.

## 🎯 Applications

- Compiler Design
- Expression Evaluation
- Calculator Software
- Parsing Mathematical Expressions

## 👨‍💻 Author

**Jithin S Pallath**

- B.Tech CSE (Artificial Intelligence)
- Muthoot Institute of Technology and Science (MITS)

---

⭐ If you found this project useful, consider giving it a **Star** on GitHub!