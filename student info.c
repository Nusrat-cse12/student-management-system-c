#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int n = 0, choice, searchId, found;

    while(1) {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. Show All Students\n");
        printf("3. Search Student by ID\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Enter ID: ");
            scanf("%d", &s[n].id);

            printf("Enter Name: ");
            scanf("%s", s[n].name);

            printf("Enter Marks: ");
            scanf("%f", &s[n].marks);

            n++;
            printf("Student Added Successfully!\n");
        }

        else if(choice == 2) {
            printf("\n--- Student List ---\n");
            for(int i = 0; i < n; i++) {
                printf("ID: %d | Name: %s | Marks: %.2f\n",
                s[i].id, s[i].name, s[i].marks);
            }
        }

        else if(choice == 3) {
            printf("Enter ID to search: ");
            scanf("%d", &searchId);

            found = 0;
            for(int i = 0; i < n; i++) {
                if(s[i].id == searchId) {
                    printf("Found -> Name: %s | Marks: %.2f\n",
                    s[i].name, s[i].marks);
                    found = 1;
                }
            }

            if(found == 0) {
                printf("Student not found!\n");
            }
        }

        else if(choice == 4) {
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
