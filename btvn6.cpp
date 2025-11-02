#include <stdio.h>
int main() {
    int arr[5] = {1, 2, 3, 4, 5}, i;
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0)
            arr[i] += 3;
        else
            arr[i] += 2;
    }
    printf("Mang sau moi sau khi da thay doi la: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
