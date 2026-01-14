#include <stdio.h>

int main() {
    int marks[5];
    int i, total = 0;
    float percentage;

    // Input marks
    printf("Enter marks of 5 subjects (out of 100):\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    // Calculate percentage
    percentage = total / 5.0;

    // Display total and percentage
    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    // Grade calculation
    if (percentage >= 90)
        printf("\nGrade: A");
    else if (percentage >= 80)
        printf("\nGrade: B");
    else if (percentage >= 70)
        printf("\nGrade: C");
    else if (percentage >= 60)
        printf("\nGrade: D");
    else if (percentage >= 50)
        printf("\nGrade: E");
    else
        printf("\nGrade: Fail");

    return 0;
}
