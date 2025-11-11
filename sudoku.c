#include <stdio.h>

#define SIZE 9

int sudoku[SIZE][SIZE] = {
    {5, 3, 0, 0, 7, 0, 0, 0, 0},
    {6, 0, 0, 1, 9, 5, 0, 0, 0},
    {0, 9, 8, 0, 0, 0, 0, 6, 0},
    {8, 0, 0, 0, 6, 0, 0, 0, 3},
    {4, 0, 0, 8, 0, 3, 0, 0, 1},
    {7, 0, 0, 0, 2, 0, 0, 0, 6},
    {0, 6, 0, 0, 0, 0, 2, 8, 0},
    {0, 0, 0, 4, 1, 9, 0, 0, 5},
    {0, 0, 0, 0, 8, 0, 0, 7, 9}
};

void printBoard() {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        if (i % 3 == 0 && i != 0)
            printf("---------------------\n");
        for (int j = 0; j < SIZE; j++) {
            if (j % 3 == 0 && j != 0)
                printf("| ");
            if (sudoku[i][j] == 0)
                printf(". ");
            else
                printf("%d ", sudoku[i][j]);
        }
        printf("\n");
    }
}

int isValid(int row, int col, int num) {
    for (int x = 0; x < SIZE; x++) {
        if (sudoku[row][x] == num || sudoku[x][col] == num)
            return 0;
    }

    int startRow = row - row % 3;
    int startCol = col - col % 3;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (sudoku[startRow + i][startCol + j] == num)
                return 0;
        }
    }
    return 1;
}

int isComplete() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (sudoku[i][j] == 0)
                return 0;
    return 1;
}

int main() {
    int row, col, num;
    printf("🎮 Welcome to Terminal Sudoku!\n");
    printf("Fill the empty cells (marked as '.')\n");

    while (1) {
        printBoard();

        if (isComplete()) {
            printf("\n✅ Congratulations! You’ve completed the Sudoku!\n");
            break;
        }

        printf("\nEnter row (1-9), column (1-9), and number (1-9): ");

        int validInput = scanf("%d %d %d", &row, &col, &num);

        if (validInput != 3) {
            printf("⚠ Invalid input format! Please enter three numbers like: 1 3 4\n");
            while (getchar() != '\n'); // clear buffer
            continue;
        }

        row--; col--;

        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE || num < 1 || num > 9) {
            printf("⚠ Invalid position or number! Try again.\n");
            continue;
        }

        if (sudoku[row][col] != 0) {
            printf("❌ That cell is already filled! Try another.\n");
            continue;
        }

        if (!isValid(row, col, num)) {
            printf("🚫 Invalid move! Number violates Sudoku rules.\n");
            continue;
        }

        sudoku[row][col] = num;
        printf("✅ Move accepted!\n");
    }

    return 0;
}