#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s[100];
    int count = 0;
    int choice;
    int i, roll, found;

    do
    {
        printf("\n===== STUDENT RECORD SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student by Roll Number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                printf("Enter Roll Number: ");
                scanf("%d", &roll);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(s[i].roll == roll)
                    {
                        found = 1;
                        break;
                    }
                }

                if(found)
                {
                    printf("Roll Number already exists!\n");
                }
                else
                {
                    s[count].roll = roll;

                    printf("Enter Name: ");
                    scanf(" %[^\n]", s[count].name);

                    printf("Enter Marks: ");
                    scanf("%f", &s[count].marks);

                    count++;

                    printf("Student Added Successfully.\n");
                }

                break;

            case 2:

                if(count == 0)
                {
                    printf("No Records Found.\n");
                }
                else
                {
                    printf("\n---------------------------------------\n");
                    printf("Roll No\tName\t\tMarks\n");
                    printf("---------------------------------------\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("%d\t%s\t\t%.2f\n",
                               s[i].roll,
                               s[i].name,
                               s[i].marks);
                    }
                }

                break;

            case 3:

                printf("Enter Roll Number to Search: ");
                scanf("%d", &roll);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(s[i].roll == roll)
                    {
                        printf("\nRecord Found\n");
                        printf("Name : %s\n", s[i].name);
                        printf("Roll : %d\n", s[i].roll);
                        printf("Marks: %.2f\n", s[i].marks);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Record Not Found.\n");
                }

                break;

            case 4:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}