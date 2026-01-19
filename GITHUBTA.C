#include <stdio.h>
#include <conio.h>
#include <string.h>

struct Student {
    int rollno;
    char name[30];
    int marks[5];
    int total;
    float average;
};

void main()
 {
    struct Student s[10], temp;
    int i, j;

    int highest[5];
    char topName[5][30];

    clrscr();


    for (j = 0; j < 5; j++)
	highest[j] = -1;



    for (i = 0; i < 10; i++)
     {
	printf("\nEnter details of Student %d\n", i + 1);

	printf("Roll No : ");
	scanf("%d", &s[i].rollno);

	printf("Name    : ");
	scanf(" %s", s[i].name);

	s[i].total = 0;

	for (j = 0; j < 5; j++)
	 {
	    printf("\nSubject %d Marks : ", j + 1);
	    scanf("%d", &s[i].marks[j]);

	    s[i].total += s[i].marks[j];

	    if (s[i].marks[j] > highest[j])
	     {
		highest[j] = s[i].marks[j];
		strcpy(topName[j], s[i].name);
	    }
	}

	s[i].average = s[i].total / 5.0;
    }

    clrscr();


    printf("========================================================================================\n");
    printf("                               STUDENT RESULT SYSTEM\n");
    printf("========================================================================================\n");
    printf("| Roll | Name   | Sub1 | Sub2 | Sub3 | Sub4 | Sub5 | Total | Average |\n");
    printf("----------------------------------------------------------------------------------------\n");

    for (i = 0; i < 10; i++)
     {
	printf("| %-4d | %-6s |", s[i].rollno, s[i].name);

	for (j = 0; j < 5; j++)
	    printf(" %3d |", s[i].marks[j]);

	printf(" %5d | %7.2f |\n", s[i].total, s[i].average);
    }

    printf("========================================================================================\n");


    for (i = 0; i < 9; i++)
     {
	for (j = i + 1; j < 10; j++)
	 {
	    if (s[i].average < s[j].average)
	     {
		temp = s[i];
		s[i] = s[j];
		s[j] = temp;
	    }
	}
    }


    printf("\n=========================================\n");
    printf("| Rank | Roll | Name   | Average Marks |\n");
    printf("-----------------------------------------\n");

    for (i = 0; i < 3; i++)
	printf("|  %d   | %-4d | %-6s |     %6.2f    |\n",
	       i + 1, s[i].rollno, s[i].name, s[i].average);

    printf("=========================================\n");


    printf("\n=====================================\n");
    printf("| Subject | Highest Marks | Name   |\n");
    printf("-------------------------------------\n");

    for (j = 0; j < 5; j++)
	printf("|   S%d    |      %-3d      | %-6s |\n",
	       j + 1, highest[j], topName[j]);

    printf("=====================================\n");

    getch();
}
