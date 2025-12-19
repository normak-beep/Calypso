int main() {
    char password[20];
    int hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Write the password: ");
    scanf("%19s", password);

    for (int i = 0; i < 20; i++) {
        char ch = password[i];
        if (ch == 0) break;

        if (ch >= 'A' && ch <= 'Z')
            hasUpper = 1;
        else if (ch >= '0' && ch <= '9')
            hasDigit = 1;
        else
            hasSpecial = 1;
    }

    int score = hasUpper + hasDigit + hasSpecial;

    if (score == 3)
        printf("Strong\n");
    else if (score == 2)
        printf("Mid\n");
    else
        printf("Weak\n");

    return 0;
}
