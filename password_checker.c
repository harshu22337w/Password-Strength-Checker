#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length;
    int upper = 0, lower = 0, digit = 0, special = 0;
    int score = 0;

    printf("Enter your password: ");
    
    // fgets handles spaces properly
    if (fgets(password, sizeof(password), stdin) != NULL) {
        // Remove trailing newline character from fgets
        password[strcspn(password, "\n")] = 0;
    }

    length = strlen(password);

    // Check character conditions
    for (int i = 0; i < length; i++) {
        if (isupper(password[i])) upper = 1;
        else if (islower(password[i])) lower = 1;
        else if (isdigit(password[i])) digit = 1;
        else if (ispunct(password[i]) || password[i] == ' ') special = 1;
    }

    // Calculate score based on conditions
    if (length >= 8) score++;
    if (upper) score++;
    if (lower) score++;
    if (digit) score++;
    if (special) score++;

    printf("\n--- Password Evaluation ---\n");

    // Output Suggestions
    if (length < 8) printf("- Add at least 8 characters.\n");
    if (!upper) printf("- Add at least one uppercase letter (A-Z).\n");
    if (!lower) printf("- Add at least one lowercase letter (a-z).\n");
    if (!digit) printf("- Add at least one number (0-9).\n");
    if (!special) printf("- Add at least one special character (@, #, $, etc.).\n");

    // Classification into Weak, Medium, Strong
    printf("\nPassword Strength: ");
    if (score == 5) {
        printf("STRONG\n");
    } else if (score >= 3) {
        printf("MEDIUM\n");
    } else {
        printf("WEAK\n");
    }

    return 0;
}
