#include <stdio.h>

int main()
{
    // Declare variables
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether file opened successfully
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display message for entering student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Use for loop to enter details of 3 students
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        // Accept roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Store student details in the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written!\n");

    // Reopen file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether file opened for reading
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display heading
    printf("\n--- Reading Records from class_records.txt ---\n");

    // Declare buffer to store file data
    char buffer[150];

    // Read file line by line until EOF
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        // Display each record on the screen
        printf("%s", buffer);
    }

    // Close file after reading
    fclose(file);

    // End the program successfully
    return 0;
}
