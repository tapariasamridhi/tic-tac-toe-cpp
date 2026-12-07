# Tic-Tac-Toe in C++

A simple, terminal-based Tic-Tac-Toe game built using C++. This project is a small step into game development and was created to practise programming fundamentals, logical thinking, and writing structured code.

The game is designed for two players who take turns placing their marks on a 3×3 board. It runs entirely in the terminal, making it lightweight and easy to compile and play.

## About the Project

Tic-Tac-Toe is a classic two-player game where the objective is to get three matching marks in a horizontal, vertical, or diagonal line before the opponent does.

This project focuses on implementing the game from scratch using basic C++ concepts. Instead of relying on external libraries or a graphical interface, the game uses simple console input and output to handle player interactions.

The main goal of building this project is to strengthen my understanding of programming fundamentals through a practical and interactive application.

## Features

- Two-player gameplay
- Interactive 3×3 game board
- Turn-based player system using X and O
- Win detection for rows, columns, and diagonals
- Draw detection when the board is full
- Input validation for invalid positions
- Prevention of moves on already occupied cells
- Option to play multiple rounds

## Concepts Practised

While developing this project, I practised:

- Variables and data types
- Arrays
- Functions and code organization
- Loops and conditional statements
- User input and output
- Basic error handling and input validation
- Logical problem-solving
- Implementing game rules through code

## How to Play

1. The game starts with an empty 3×3 board.
2. Player X makes the first move.
3. Players take turns entering a position from 1 to 9.
4. Each position can be selected only once.
5. The first player to form a line of three matching marks wins.
6. If all positions are filled without a winner, the game ends in a draw.
7. Players can choose to start another round after the game ends.

## Getting Started

### Requirements

- A C++ compiler such as GCC or MinGW
- A terminal or command prompt

### Compilation

Clone the repository:

```bash
git clone https://github.com/YOUR-USERNAME/tic-tac-toe-cpp.git
```

Navigate to the project directory:

```bash
cd tic-tac-toe-cpp
```

Compile the source file:

```bash
g++ src/main.cpp -o tic-tac-toe
```

### Running the Game

On Linux or macOS:

```bash
./tic-tac-toe
```

On Windows:

```bash
.\tic-tac-toe.exe
```

## Project Structure

```text
tic-tac-toe-cpp/
│
├── src/
│   └── main.cpp
│
├── docs/
│   └── game-rules.md
│
├── .gitignore
├── LICENSE
└── README.md
```

## Future Improvements

Some ideas I would like to explore as I continue working on this project:

- Add a single-player mode against the computer
- Implement different difficulty levels
- Keep track of scores across multiple rounds
- Improve the terminal board display
- Refactor the code into smaller, reusable components

## Learning Purpose

This repository is part of my journey in learning and practising C++. It is a beginner-friendly project intended to help me apply concepts through actual implementation rather than only theoretical exercises.

I plan to use it as a foundation for experimenting with new programming concepts and gradually improving the code.

---

**Language:** C++

**Project Type:** Console Game

**Status:** Completed beginner version, with improvements planned.
