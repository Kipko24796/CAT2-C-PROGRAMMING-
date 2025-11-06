#include <stdio.h>

// Function to input 10 integers and store them in "input.txt"
void input_to_file() {
    FILE *file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error opening input.txt for writing.\n");
        return;
    }
    
    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }
    fclose(file);
}

// Function to read integers from "input.txt", calculate sum and average, and write to "output.txt"
void process_and_output() {
    FILE *input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Error opening input.txt for reading.\n");
        return;
    }
    
    int sum = 0, count = 0, num;
    while (fscanf(input_file, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(input_file);
    
    if (count == 0) {
        printf("No numbers to process.\n");
        return;
    }
    
    float average = (float)sum / count;
    
    FILE *output_file = fopen("output.txt", "w");
    if (output_file == NULL) {
        printf("Error opening output.txt for writing.\n");
        return;
    }
    fprintf(output_file, "Sum: %d\nAverage: %.2f\n", sum, average);
    fclose(output_file);
}

// Function to read and display contents of "input.txt" and "output.txt"
void display_files() {
    FILE *input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Error opening input.txt for reading.\n");
    } else {
        printf("\nContents of input.txt:\n");
        int num;
        while (fscanf(input_file, "%d", &num) == 1) {
            printf("%d\n", num);
        }
        fclose(input_file);
    }
    
    FILE *output_file = fopen("output.txt", "r");
    if (output_file == NULL) {
        printf("Error opening output.txt for reading.\n");
    } else {
        printf("\nContents of output.txt:\n");
        char line[100];
        while (fgets(line, sizeof(line), output_file)) {
            printf("%s", line);
        }
        fclose(output_file);
    }
}

int main() {
    input_to_file();
    process_and_output();
    display_files();
    return 0;
}