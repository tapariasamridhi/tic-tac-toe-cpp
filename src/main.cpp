#include <iostream>
#include <limits>
using namespace std;

char board[9];

void resetBoard() {
    for (int i = 0; i < 9; i++) {
        board[i] = '1' + i;
    }
}

void displayBoard() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << "\n\n";
}

bool checkWin(char player) {
    int winningCombinations[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
        {0, 4, 8}, {2, 4, 6}
    };

    for (int i = 0; i < 8; i++) {
        if (board[winningCombinations[i][0]] == player &&
            board[winningCombinations[i][1]] == player &&
            board[winningCombinations[i][2]] == player) {
            return true;
        }
    }

    return false;
}

bool isDraw() {
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            return false;
        }
    }

    return true;
}

bool makeMove(char player) {
    int position;

    cout << "Player " << player << ", enter a position (1-9): ";

    if (!(cin >> position)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a number.\n";
        return false;
    }

    if (position < 1 || position > 9) {
        cout << "Position must be between 1 and 9.\n";
        return false;
    }

    if (board[position - 1] == 'X' || board[position - 1] == 'O') {
        cout << "That position is already occupied.\n";
        return false;
    }

    board[position - 1] = player;
    return true;
}

void playGame() {
    resetBoard();
    char currentPlayer = 'X';

    while (true) {
        displayBoard();

        if (!makeMove(currentPlayer)) {
            continue;
        }

        if (checkWin(currentPlayer)) {
            displayBoard();
            cout << "Player " << currentPlayer << " wins!\n";
            break;
        }

        if (isDraw()) {
            displayBoard();
            cout << "It's a draw!\n";
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
}

int main() {
    char playAgain;

    cout << "====================\n";
    cout << "   TIC-TAC-TOE\n";
    cout << "====================\n";

    do {
        playGame();

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!\n";

    return 0;
}
