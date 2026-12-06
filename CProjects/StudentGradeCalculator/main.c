#include <stdio.h>
#include <time.h>
#include <string.h>

int main(void)
{
    time_t currentTime;
struct tm *localTime;
char date[50];
char admissionNumber[20];
currentTime = time(NULL);
localTime = localtime(&currentTime);
char result[10];
int age;

strftime(date, sizeof(date), "%d-%m-%Y", localTime);
    char studentName[50];
        float maths, english, kiswahili, science, socialStudies;
            float total, average;
            char grade;
            char *comment;

            printf("Enter admission number: ");
            do {
  

       if (strlen(admissionNumber) < 3) {
    printf("Admission number must contain at least 3 characters!\n");
{
    }
        printf("Admission number cannot be empty!\n");
    }

} while (strlen(admissionNumber) <3);
scanf("%19s", admissionNumber);
do {
    printf("Enter student age (18-100): ");
    scanf("%d", &age);

    if (age < 18 || age > 100) {
        printf("Invalid age! Please enter between 18 and 100.\n");
    }

} while (age < 18 || age > 100);

getchar();

do {
    printf("Enter student full name: ");
    fgets(studentName, sizeof(studentName), stdin);

    studentName[strcspn(studentName, "\n")] = '\0';

   if (strlen(studentName) == 0 || strspn(studentName, " ") == strlen(studentName)) { 
        printf("Name cannot be empty! Please try again.\n");
    }

} while (strlen(studentName) == 0);

    printf("Student Name: %s\n", studentName);
        printf("\nEnter marks for five subjects:\n");

    do {
    printf("Maths (0-100): ");
    scanf("%f", &maths);

    if (maths < 0 || maths > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
    }

} while (maths < 0 || maths > 100);

   do {
    printf("English (0-100): ");
    scanf("%f", &english);

    if (english < 0 || english > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
    }

} while (english < 0 || english > 100);

   do {
    printf("Kiswahili (0-100): ");
    scanf("%f", &kiswahili);

    if (kiswahili < 0 || kiswahili > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
    }

} while (kiswahili < 0 || kiswahili > 100);
   do {
    printf("Science (0-100): ");
    scanf("%f", &science);

    if (science < 0 || science > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
    }

} while (science < 0 || science > 100);

    do {
    printf("Social Studies (0-100): ");
    scanf("%f", &socialStudies);

    if (socialStudies < 0 || socialStudies > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
    }

} while (socialStudies < 0 || socialStudies > 100);
        total = maths + english + kiswahili + science + socialStudies;

    average = total / 5;
    if (average >= 50) {
    strcpy(result, "PASS");
} else {
    strcpy(result, "FAIL");
}
       if (average >= 70) {
    grade = 'A';
    comment = "Excellent";
}
else if (average >= 60) {
    grade = 'B';
    comment = "Very Good";
}
else if (average >= 50) {
    grade = 'C';
    comment = "Good";
}
else if (average >= 40) {
    grade = 'D';
    comment = "Fair";
}
else {
    grade = 'E';
    comment = "Needs Improvement";
}

    printf("\n====================================\n");
printf("          STUDENT REPORT\n");
printf("====================================\n");
printf("Date: %s\n", date);
printf("Admission Number: %s\n", admissionNumber);
printf("Age: %d\n", age);

    printf("Student Name: %s\n", studentName);
    printf("\nSubject Marks:\n");
printf("Maths: %.2f\n", maths);
printf("English: %.2f\n", english);
printf("Kiswahili: %.2f\n", kiswahili);
printf("Science: %.2f\n", science);
printf("Social Studies: %.2f\n", socialStudies);
    printf("Total Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", average);

        printf("Grade: %c\n", grade);
        printf("Performance: %s\n", comment);
        printf("Result: %s\n", result);
        printf("====================================\n");
    return 0;
}
