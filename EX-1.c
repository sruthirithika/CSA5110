#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100];
    int key, i;

    printf("Enter text: ");
    scanf("%[^\n]", text);

    printf("Enter key (1-25): ");
    scanf("%d", &key);

    // Encryption
    for(i = 0; text[i] != '\0'; i++) {
        if(isupper(text[i]))
            text[i] = ((text[i]-'A'+key)%26)+'A';
        else if(islower(text[i]))
            text[i] = ((text[i]-'a'+key)%26)+'a';
    }

    printf("Encrypted Text: %s\n", text);

    // Decryption
    for(i = 0; text[i] != '\0'; i++) {
        if(isupper(text[i]))
            text[i] = ((text[i]-'A'-key+26)%26)+'A';
        else if(islower(text[i]))
            text[i] = ((text[i]-'a'-key+26)%26)+'a';
    }

    printf("Decrypted Text: %s\n", text);

    return 0;
}




OUTPUT:
Enter text: hello world
Enter key (1-25): 3
Encrypted Text: khoor zruog
Decrypted Text: hello world
