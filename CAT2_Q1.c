/*
Name: LAVENDER MUTUA
Reg No:CT101/G/26570/25
Date: 6/11/2025
Description: A 2D array named scores that prints given values using a nested for loop.
*/

#include <stdio.h>   // Allows us to use printf()

int main() {
    // Declare and initialize a 2D array named scores
    // It has 2 rows and 4 columns
    // Each inner pair of braces represents one row
    int scores[2][4] = {
        {65, 92, 35, 70},   // Row 0
        {84, 72, 59, 67}    // Row 1
    };

    // Nested loop to print each element in the 2D array
    // Outer loop goes through each row (2 rows total)
    for (int i = 0; i < 2; i++) {

        // Inner loop goes through each column (4 columns total)
        for (int j = 0; j < 4; j++) {

            // Print the current element at row i, column j
            printf("%d ", scores[i][j]);
        }

        // Move to the next line after finishing each row
        printf("\n");
    }

    return 0;   // Execution successful
}
