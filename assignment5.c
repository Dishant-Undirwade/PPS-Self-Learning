
#include <stdio.h>  // Header file for input/output functions like printf(), scanf(), fopen(), etc.

int main() {

    int n = 3;          // Total number of students
    int rollNo;         // Variable to store student's roll number
    char name[50];      // Character array to store student's name
    float marks;        // Variable to store student's marks

    // fopen() opens a file.
    // "w" means write mode (creates a new file or overwrites existing content).
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;       // Exit the program if file opening fails.
    }

    // Display a heading before accepting student details.
    printf("--- Enter Details for %d Students ---\n", n);

    // Loop runs 3 times to accept details of 3 students.
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number.
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name.
        // %49s prevents writing more than 49 characters into name.
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks.
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // fprintf() writes formatted data into the opened file.
        // %.2f stores/displays marks up to 2 decimal places.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // fclose() closes the file after writing.
    // It also ensures buffered data is written to the file.
    fclose(file);

    // Display a success message.
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // Open the same file again in read mode.
    // "r" means read mode (used to read existing file contents).
    file = fopen("class_records.txt", "r");

    // Check whether the file was opened successfully for reading.
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;       // Exit if the file cannot be opened.
    }

    // Display a heading before showing saved records.
    printf("--- Reading Records from class_records.txt ---\n");

    // Character array to temporarily store each line read from the file.
    char buffer[150];

    // fgets() reads one line at a time from the file.
    // Loop continues until the end of the file (EOF) is reached.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // printf() displays the line read from the file.
        printf("%s", buffer);
    }

    // Close the file after completing the reading operation.
    fclose(file);

    return 0;           // Return 0 indicates successful program execution.
}
