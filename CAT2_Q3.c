/*
Name: LAVENDER MUTUA
Reg No:CT101/G/26570/25
Date: 6/11/2025
Description: A C program that reads a list of integers from a file, processes them and writes the results to a different file.
*/

#include <stdio.h>
#include <stdlib.h>

// Function prototypes (so the compiler knows these exist)
void writeInput();
void processInput();
void displayFiles();

int main() {
    // Call each function in the required order
    writeInput();
    processInput();
    displayFiles();
    return 0;
}

// 1. Function to prompt the user to input 10 integers
//    and store them in "input.txt"
void writeInput() {
    FILE *fptr;   // File pointer
    int num;

    // Open input.txt for writing ("w" will create/overwrite file)
    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        // Check for error (e.g., missing permissions)
        printf("Error opening input.txt for writing!\n");
        exit(1); // Exit program immediately
    }

    // Ask the user for 10 integers
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        // Write the integer to the file
        fprintf(fptr, "%d ", num);
    }

    // Close the file
    fclose(fptr);
}

// 2. Function to read the integers from input.txt,
//    calculate sum & average, and write results to output.txt
void processInput() {
    FILE *fptrIn, *fptrOut;
    int num, sum = 0, count = 0;

    // Open input.txt for reading
    fptrIn = fopen("input.txt", "r");
    if (fptrIn == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    // Read each integer until the end of the file
    while (fscanf(fptrIn, "%d", &num) == 1) {
        sum += num; // Add to sum
        count++;    // Count how many numbers read
    }
    fclose(fptrIn);

    // Calculate average as a float
    float average = (float)sum / count;

    // Open output.txt for writing
    fptrOut = fopen("output.txt", "w");
    if (fptrOut == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }

    // Write calculations to output file
    fprintf(fptrOut, "Sum = %d\nAverage = %.2f\n", sum, average);

    fclose(fptrOut); // Close file
}

// 3. Function to display the contents of both files
void displayFiles() {
    FILE *fptr;
    char ch;

    // Display input.txt
    printf("\n--- Contents of input.txt ---\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt!\n");
        exit(1);
    }
    // Read character-by-character until EOF
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    // Display output.txt
    printf("\n\n--- Contents of output.txt ---\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);
}
