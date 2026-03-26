#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int length;
    // Character set
    char chars[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";
    printf("Enter password length: ");
    scanf("%d", &length);
    // Seed random number generator
    srand(time(0));
    printf("Generated Password: ");
    for (int i = 0; i < length; i++) {
        int index = rand() % (sizeof(chars) - 1);
        printf("%c", chars[index]);
    }
    printf("\n");
    return 0;
}