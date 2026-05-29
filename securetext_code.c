#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

// Function prototypes
void encrypt(char *t, int key);
void decrypt(char *t, int key);
int generateKey();
void saveToFile(char *text, char *filename);
void loadFromFile(char *text, char *filename);

int main() {
    char text[200];
    char filename[50];
    char password[50];
    int key, choice;
    char option;

    while (1) {
        printf("\n======= SecureText Encryption-Decryption System =======\n");
        printf("1. Encrypt Text\n");
        printf("2. Decrypt Text\n");
        printf("3. Exit\n");
        printf("======================================================\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear buffer

        if (choice == 1) {
            printf("Enter text to encrypt: ");
            fgets(text, sizeof(text), stdin);
            text[strcspn(text, "\n")] = '\0';

            printf("Do you want to generate a random key? (y/n): ");
            scanf("%c", &option);
            getchar();

            if (option == 'y' || option == 'Y') {
                key = generateKey();
                printf("Generated Key: %d\n", key);
            } else {
                printf("Enter encryption key: ");
                scanf("%d", &key);
                getchar();
            }

            encrypt(text, key);
            printf("Encrypted Text: %s\n", text);

            printf("Do you want to save the encrypted text to a file? (y/n): ");
            scanf("%c", &option);
            getchar();

            if (option == 'y' || option == 'Y') {
                printf("Enter filename: ");
                fgets(filename, sizeof(filename), stdin);
                filename[strcspn(filename, "\n")] = '\0';

                saveToFile(text, filename);
                printf("Encrypted text saved successfully in %s.\n", filename);
            }
        }

        else if (choice == 2) {
            printf("Enter password to decrypt: ");
            fgets(password, sizeof(password), stdin);
            password[strcspn(password, "\n")] = '\0';

            if (strcmp(password, "secure123") != 0) {
                printf("Incorrect password! Access denied.\n");
                continue;
            }

            printf("Do you want to decrypt from a file? (y/n): ");
            scanf("%c", &option);
            getchar();

            if (option == 'y' || option == 'Y') {
                printf("Enter filename: ");
                fgets(filename, sizeof(filename), stdin);
                filename[strcspn(filename, "\n")] = '\0';

                loadFromFile(text, filename);
            } else {
                printf("Enter encrypted text: ");
                fgets(text, sizeof(text), stdin);
                text[strcspn(text, "\n")] = '\0';
            }

            printf("Enter decryption key: ");
            scanf("%d", &key);
            getchar();

            decrypt(text, key);
            printf("Decrypted Text: %s\n", text);
        }

        else if (choice == 3) {
            printf("Exiting...\n");
            break;
        }

        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}

// Function to shift characters forward
void encrypt(char *t, int key) {
    for (int i = 0; t[i] != '\0'; i++) {
        t[i] += key;
    }
}

// Function to shift characters backward
void decrypt(char *t, int key) {
    for (int i = 0; t[i] != '\0'; i++) {
        t[i] -= key;
    }
}

// Random key generator
int generateKey() {
    srand(time(0));
    return (rand() % 10) + 1; // key between 1-10
}

// Save encrypted text to file
void saveToFile(char *text, char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fputs(text, fp);
    fclose(fp);
}

// Load text from file
void loadFromFile(char *text, char *filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("File not found!\n");
        text[0] = '\0';
        return;
    }
    fgets(text, 200, fp);
    fclose(fp);
}
