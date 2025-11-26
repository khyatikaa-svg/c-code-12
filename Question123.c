#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    fp = fopen("info.txt", "r");  // change filename if needed

    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        // Count lines
        if (ch == '\n') {
            lines++;
        }

        // Check if character is part of a word
        if (ch != ' ' && ch != '\n' && ch != '\t') {
            if (inWord == 0) {
                words++;       // starting a new word
                inWord = 1;
            }
        } else {
            inWord = 0;        // word ended
        }
    }

    // If file doesn't end with newline, still count last line
    // (Optional depending on requirement)
    // if (characters > 0) lines++;

    fclose(fp);

    printf("Total Characters: %d\n", characters);
    printf("Total Words: %d\n", words);
    printf("Total Lines: %d\n", lines);

    return 0;
}
