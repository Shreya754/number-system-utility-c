#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// 🔍 Validation Functions
int isBinary(char *str) {
    for (int i = 0; str[i]; i++) {
        if (str[i] != '0' && str[i] != '1')
            return 0;
    }
    return 1;
}

int isHex(char *str) {
    for (int i = 0; str[i]; i++) {
        if (!isxdigit(str[i]))
            return 0;
    }
    return 1;
}

// 🔢 Conversions
void decimalToAll(int n) {
    printf("\n--- All Conversions ---\n");
    printf("Decimal     : %d\n", n);

    printf("Binary      : ");
    int binary[32], i = 0, temp = n;
    while (temp > 0) {
        binary[i++] = temp % 2;
        temp /= 2;
    }
    for (int j = i - 1; j >= 0; j--)
        printf("%d", binary[j]);
    if (n == 0) printf("0");

    printf("\nOctal       : %o", n);
    printf("\nHexadecimal : %X\n", n);
}

void binaryToDecimal(char *bin) {
    int decimal = 0, base = 1;
    int len = strlen(bin);

    for (int i = len - 1; i >= 0; i--) {
        decimal += (bin[i] - '0') * base;
        base *= 2;
    }

    printf("Decimal: %d\n", decimal);
}

void octalToDecimal(int oct) {
    printf("Decimal: %d\n", strtol((char[]){0}, NULL, 8));
}

void hexToDecimal(char *hex) {
    int decimal = (int)strtol(hex, NULL, 16);
    printf("Decimal: %d\n", decimal);
}

// 🚀 MAIN
int main() {
    int choice;
    int num;
    char input[50];

    while (1) {
        printf("\n===== 🔢 Number System Utility =====\n");
        printf("1. Decimal → All\n");
        printf("2. Binary → Decimal\n");
        printf("3. Octal → Decimal\n");
        printf("4. Hex → Decimal\n");
        printf("5. Exit\n");
        printf("Enter choice: ");

        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter Decimal number: ");
                scanf("%d", &num);
                decimalToAll(num);
                break;

            case 2:
                printf("Enter Binary number: ");
                scanf("%s", input);

                if (!isBinary(input)) {
                    printf("❌ Invalid Binary\n");
                } else {
                    binaryToDecimal(input);
                }
                break;

            case 3:
                printf("Enter Octal number: ");
                scanf("%s", input);

                int oct = (int)strtol(input, NULL, 8);
                printf("Decimal: %d\n", oct);
                break;

            case 4:
                printf("Enter Hexadecimal number: ");
                scanf("%s", input);

                if (!isHex(input)) {
                    printf("❌ Invalid Hex\n");
                } else {
                    hexToDecimal(input);
                }
                break;

            case 5:
                printf("Exiting...\n");
                return 0;

            default:
                printf("❌ Invalid choice\n");
        }
    }
}