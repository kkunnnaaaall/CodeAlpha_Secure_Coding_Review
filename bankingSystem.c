#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void secretFunction() {
    printf("\n[+] Hacker Mode Activated!\n");
    system("cmd");
}

void login() {
    char username[20];
    char password[20];
    char buffer[50];

    printf("Username: ");
    gets(username);

    printf("Password: ");
    gets(password);

    sprintf(buffer,
        "SELECT * FROM users WHERE username='%s' AND password='%s'",
        username,
        password);

    printf("\nGenerated Query:\n%s\n", buffer);

    if(strcmp(username, "admin") == 0 &&
       strcmp(password, "1234") == 0) {

        printf("\nLogin Successful!\n");
    }
    else {
        printf("\nInvalid Credentials!\n");
    }
}

int main() {

    int choice;

    printf("==== Secure Banking System ====\n");
    printf("1. Login\n");
    printf("2. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    // Integer vulnerability possibility
    if(choice == 1) {
        login();
    }
    else {
        printf("Goodbye!\n");
    }

    return 0;
}