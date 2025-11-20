#include <stdio.h>
#include <string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};

int main (){
	struct Student students[3];
	for(int i = 0; i < 3; i++){
		printf("Nhap ten hs: ");
		fgets(students[i].name, sizeof(students[i].name), stdin);
		students[i].name[strcspn(students[i].name, "\n")] = '\0';
		
		printf("Nhap tuoi hs: ");
		scanf("%d", &students[i].age);
		
		printf("Nhap diem trung binh hs: ");
		scanf("%f", &students[i].grade);
		getchar();
	}
	
	printf("\n");
	for(int i = 0; i < 3; i++){
		printf("ten : %s\ntuoi: %d\ndiem TB: %.2f\n", students[i].name,students[i].age,students[i].grade);
		
	}
	
	char searchName[50];
	printf("Nhap ten sinh vien muon tim: ");
	fgets(searchName, sizeof(searchName), stdin);
	searchName[strcspn(searchName, "\n")] = '\0';
	
	for(int i = 0; i < 3; i++){
		if(strstr(students[i].name, searchName) != NULL){
			printf("%s - %d - %.2f", students[i].name, students[i].age, students[i].grade);
		}
	}
	
	return 0;
}
