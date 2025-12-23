#include <iostream>
using namespace std;

// Global variables
char board[3][3];              // 3x3 Tic-Tac-Toe board
char currentPlayer = 'X';      // Current player: 'X' or 'O'

// Function to initialize the board
void initializeBoard() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Function to print the board
void printBoard() {
    cout << "\n    0   1   2\n";
    for(int i = 0; i < 3; i++) {
        cout << "  -------------\n";
        cout << i << " | " << board[i][0] << " | "
             << board[i][1] << " | "
             << board[i][2] << " |\n";
    }
    cout << "  -------------\n\n";
}

// Function to check win
bool checkWin() {
    for(int i = 0; i < 3; i++) {
        // Rows
        if(board[i][0] == currentPlayer &&
           board[i][1] == currentPlayer &&
           board[i][2] == currentPlayer)
            return true;

        // Columns
        if(board[0][i] == currentPlayer &&
           board[1][i] == currentPlayer &&
           board[2][i] == currentPlayer)
            return true;
    }

    // Diagonals
    if(board[0][0] == currentPlayer &&
       board[1][1] == currentPlayer &&
       board[2][2] == currentPlayer)
        return true;

    if(board[0][2] == currentPlayer &&
       board[1][1] == currentPlayer &&
       board[2][0] == currentPlayer)
        return true;

    return false;
}

// Function to check draw
bool isDraw() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(board[i][j] == ' ')
                return false;
        }
    }
    return true;
}

// Switch player
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

int main() {
    initializeBoard();
    int row, col;

    while(true) {
        printBoard();

        cout << "Player " << currentPlayer
             << ", enter your move (row and column: 0 1 2): ";
        cin >> row >> col;

        // Input validation
        if(row < 0 || row > 2 || col < 0 || col > 2) {
            cout << "Invalid input. Try again.\n";
            continue;
        }

        if(board[row][col] != ' ') {
            cout << "Cell already taken. Try another.\n";
            continue;
        }

        board[row][col] = currentPlayer;

        if(checkWin()) {
            printBoard();
            cout << "Player " << currentPlayer << " wins!\n";
            break;
        }
        else if(isDraw()) {
            printBoard();
            cout << "It's a draw!\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}

