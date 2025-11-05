#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char fname[50];
    char course[50];
};

struct Student students[100];
int count = 0;

void addStudent() {
    printf("Enter Roll Number: ");
    scanf("%d", &students[count].roll);
    printf("Enter First Name: ");
    scanf("%s", students[count].fname);
    printf("Enter Course: ");
    scanf("%s", students[count].course);
    count++;
    printf("Student added successfully!\n");
}

void findByRoll() {
    int roll;
    printf("Enter Roll Number to search: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("Student Found: %s, Course: %s\n", students[i].fname, students[i].course);
            return;
        }
    }
    printf("Student not found!\n");
}

void findByName() {
    char name[50];
    printf("Enter First Name to search: ");
    scanf("%s", name);
    for (int i = 0; i < count; i++) {
        if (strcmp(students[i].fname, name) == 0) {
            printf("Roll: %d, Course: %s\n", students[i].roll, students[i].course);
            return;
        }
    }
    printf("Student not found!\n");
}

void findByCourse() {
    char course[50];
    printf("Enter Course Name: ");
    scanf("%s", course);
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(students[i].course, course) == 0) {
            printf("Roll: %d, Name: %s\n", students[i].roll, students[i].fname);
            found = 1;
        }
    }
    if (!found)
        printf("No students found in this course.\n");
}

void deleteStudent() {
    int roll;
    printf("Enter Roll Number to delete: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }
            count--;
            printf("Student deleted successfully!\n");
            return;
        }
    }
    printf("Student not found!\n");
}

void updateStudent() {
    int roll;
    printf("Enter Roll Number to update: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("Enter new First Name: ");
            scanf("%s", students[i].fname);
            printf("Enter new Course: ");
            scanf("%s", students[i].course);
            printf("Student updated successfully!\n");
            return;
        }
    }
    printf("Student not found!\n");
}

void countStudents() {
    printf("Total Students: %d\n", count);
}

int main() {
    int choice;
    while (1) {
        printf("\n===== School Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Find by Roll Number\n");
        printf("3. Find by First Name\n");
        printf("4. Find Students in a Course\n");
        printf("5. Count Students\n");
        printf("6. Delete Student\n");
        printf("7. Update Student\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: findByRoll(); break;
            case 3: findByName(); break;
            case 4: findByCourse(); break;
            case 5: countStudents(); break;
            case 6: deleteStudent(); break;
            case 7: updateStudent(); break;
            case 8: exit(0);
            default: printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
