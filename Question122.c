#include <stdio.h>

int main() {
    FILE *fp;
    char line[200];   // buffer to store each line

    // Open file in read mode
    fp = fopen("info.txt", "r");

    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    // Read line by line using fgets()
    printf("Contents of the file:\n\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);   // print each line
    }

    // Close file
    fclose(fp);

    return 0;
}
