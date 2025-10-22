#include <stdio.h>

int main() {
    int marks[10], passed[10], failed[10];
    int countPassed = 0, countFailed = 0;
    float totalPassed = 0.0, totalFailed = 0.0;
    float avgPassed = 0.0, avgFailed = 0.0;

    for (int i = 0; i < 10; i++) {
        printf("\nEnter marks for student %d (Enter -1 to exit): ", i + 1);
        scanf("%d", &marks[i]);

        if (marks[i] == -1) {
            break;
        } else if (marks[i] >= 0 && marks[i] < 5) {
            failed[countFailed] = marks[i];
            countFailed++;
            totalFailed += marks[i];
        } else if (marks[i] >= 5 && marks[i] <= 10) {
            passed[countPassed] = marks[i];
            countPassed++;
            totalPassed += marks[i];
        } else {
            printf("\nInvalid entry, please enter marks between 0 and 10.\n");
            i--;
        }
    }

    printf("\nPassed students (marks between 5 and 10):\n");
    if (countPassed == 0) {
        printf("No students passed.\n");
    } else {
        for (int i = 0; i < countPassed; i++) {
            printf("Student %d: %d\n", i + 1, passed[i]);
        }
        avgPassed = totalPassed / countPassed;
        printf("Average of passed students = %.2f\n", avgPassed);
    }

    printf("\nFailed students (marks between 0 and 5):\n");
    if (countFailed == 0) {
        printf("No students failed.\n");
    } else {
        for (int i = 0; i < countFailed; i++) {
            printf("Student %d: %d\n", i + 1, failed[i]);
        }
        avgFailed = totalFailed / countFailed;
        printf("Average of failed students = %.2f\n", avgFailed);
    }

    return 0;
}

