# MasterMind Solver (C Language)

A lightweight CLI simulator of the classic **MasterMind** board game. In this version, the roles are reversed: **you** set the secret code, and the **computer** tries to guess it using a logical elimination algorithm.



## 🎯 How to Play

1.  Think of a **four-digit code** using digits from **1 to 6** (e.g., `1456`).
2.  The computer will make its first guess (default is `1 1 2 2`).
3.  For each guess, you must provide feedback by entering the number of **Red** and **White** pegs:
    * **Red Pegs**: Correct digit in the correct position.
    * **White Pegs**: Correct digit but in the wrong position.
4.  **Important**: Only provide the *count* of the pegs, not the digits themselves.
5.  The computer will narrow down the 1,296 possible combinations until it finds your code.

## 🛠️ Technical Details

The solver uses a simplified version of the **Swaszek Algorithm**. It maintains a list of all possible 1,296 combinations and prunes the search space after every guess by removing codes that do not match the feedback (Red/White counts) provided by the user.

## 🚀 Future Enhancements

* **GUI Implementation**: Add a graphical user interface for a more immersive visual experience.
* **Minimax Optimization**: Implement Donald Knuth's Minimax heuristic to reduce the maximum number of guesses from 8 to 5.
* **Performance Tuning**: Optimize the `white_check` and `red_check` functions for even faster pruning.

## 🔨 How to Build

To compile the game, use any C compiler (like GCC):

```bash
gcc mastermind.c -o mastermind
./mastermind