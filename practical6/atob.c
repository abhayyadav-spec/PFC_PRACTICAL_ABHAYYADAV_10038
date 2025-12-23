#include <stdio.h>

int main() {
    int a, b;
    printf("Enter the starting number (a): ");
    scanf("%d", &a);
    printf("Enter the ending number (b): ");
    scanf("%d", &b);

    for (int i = a; i <= b; i++) {
        printf("%d\\n", i);
    }

    return 0;
}
// OUTPUT
PS C:\Users\admin\Desktop\practical6> 5
5
PS C:\Users\admin\Desktop\practical6> 9
9
PS C:\Users\admin\Desktop\practical6> 4
4
//