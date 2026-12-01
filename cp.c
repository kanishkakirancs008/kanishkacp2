#include <stdio.h>

int main(void) {

    int n, id[100], target;
    int low, high, mid, found = 0;

    printf("Enter number of books: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of books.\n");
        return 1;
    }

    printf("Enter book IDs in ascending order: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &id[i]);

    printf("Enter Book ID to search: ");
    scanf("%d", &target);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (id[mid] == target) {
            printf("Book ID found at position %d\n", mid + 1);
            found = 1;
            break;
        } else if (id[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found)
        printf("Book ID not found.\n");

    return 0;
}
