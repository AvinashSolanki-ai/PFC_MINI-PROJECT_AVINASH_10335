#include <stdio.h>
//Avinash Singh Solanki
//ERP=10335
int main() {
    int n, original, reverse = 0, digit;
     printf("Enter a number: ");
    scanf("%d", &n);
     original = n;
     while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if (original == reverse)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");
         return 0;
}

/*
Sample Output 1:
Enter a number: 121
Palindrome number

Sample Output 2:
Enter a number: 123
Not a palindrome number
*/