#include <stdio.h>
#include <string.h>

int countWordFrequency(const char *sentence, const char *target) {
    char temp[500];
    strcpy(temp, sentence);

    int count = 0;
    char *word = strtok(temp, " ,.!?\n");
    while (word != NULL) {
        if (strcmp(word, target) == 0) {
            count++;
        }
        word = strtok(NULL, " ,.!?\n");
    }
    return count;
}

int main() {
    char sentence[500], word[50];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Enter word to count: ");
    scanf("%s", word);

    int freq = countWordFrequency(sentence, word);
    printf("Frequency of '%s': %d\n", word, freq);

    return 0;
}
