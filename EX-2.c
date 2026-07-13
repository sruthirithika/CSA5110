#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char plain[100], cipher[100];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM"; // Substitution alphabet

    printf("Enter plaintext (uppercase): ");
    scanf("%s", plain);

    for(int i = 0; plain[i] != '\0'; i++) {
        if(isupper(plain[i]))
            cipher[i] = key[plain[i] - 'A'];
        else
            cipher[i] = plain[i];
    }

    cipher[strlen(plain)] = '\0';

    printf("Ciphertext: %s\n", cipher);

    return 0;
}



OUTPUT:
Enter plaintext (uppercase): HELLO
Ciphertext: ITSSG
