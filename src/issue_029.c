#include <stdio.h>
#include <string.h>

// Helper to clear input buffer safely
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Example usage when taking student string inputs safely
void get_student_name(char *name_buf, size_t size) {
    printf("Enter Student Name: ");
    if (fgets(name_buf, size, stdin)) {
        // Remove trailing newline character
        name_buf[strcspn(name_buf, "\n")] = '\0';
    }
}