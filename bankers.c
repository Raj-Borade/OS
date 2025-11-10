#include <stdio.h>
#define maxi 10
struct process {
	int max[maxi],allocated[maxi],need[maxi];
};//

struct process p[maxi];
int num1,num2;//[num1 no. of process][num2 no. of resourse]

void input(int available[]);
void display();
int safe(int available[],int safe_seq[]);


int main(){
	printf("Enter the number of processes :\n");
	scanf("%d",&num1);
	printf("Enter the number of resoures :\n");
	scanf("%d",&num2);

	int available[num2];//available matrics
	int safeSequence[num1];//input to get safe seq.

	printf("Creation of allocated and max metrics");
	input(available);
	display();

	if (safe(available,safeSequence)){
		printf("\nSystem is in the safe state \n");
		for (int i=0;i<num1;i++){
		printf("Process p%d",safeSequence[i]);
		printf("->");
		}
	}
	else {
		printf("\nSystem is in unsafe state\n");
	}	
	return 0;
}


void input(int available[]){
	//enter the allocation
	for (int i =0 ;i<num1;i++){
		printf("\nP%d",i);
		printf("\nallocated :");
		for (int j=0;j<num2;j++){
			scanf("%d",&p[i].allocated[j]);
}
		
		printf("\nMAX :");
		for (int j=0;j<num2;j++){
			scanf("%d",&p[i].max[j]);
			p[i].need[j] = p[i].max[j] - p[i].allocated[j] ; 
}
}
	printf("Give the instance of resourses(available)");
	for (int k =0 ;k<num2;k++){
		scanf("%d",&available[k]);
}
}

void display(){
	printf("\nProcess\t\tAllocated\t\tMAX\t\tNeed\n");
	for (int i =0;i<num1;i++){
		printf("P%d ",i);
		printf("\t\t");
		for (int j=0;j<num2;j++)
			printf("%d ",p[i].allocated[j]);
		printf("\t\t");
	for (int j=0;j<num2;j++)
			printf("%d ",p[i].max[j]);
		printf("\t\t");
	for (int j=0;j<num2;j++)
			printf("%d ",p[i].need[j]);
		printf("\n");
}
}
//calculating the safe sequence.....
int safe(int available[],int safeSequence[]){
	int work[num2];//no. of resourse ready to work.
	int finished[num1];//checks which one is safely executed in sequence.

	for (int i =0;i<num2;i++) work[i] = available[i];
	for (int i =0 ;i<num1;i++) finished[i] = 0;


	int count = 0;//for loop to check all pro are executed.
	while (count <num1){
		int found =0 ;//to check safe found or not.
		for (int i =0 ; i<num1;i++){
			if(!finished[i]){//to check whether the process is in safe state or not.
				int canAllocate =1;
				for (int j=0;j<num2;j++){
					if(p[i].need[j] > work[j]){
					canAllocate =0;
					break;
					}
				}
				if(canAllocate){
					for (int j = 0;j<num2;j++){
						work[j] += p[i].allocated[j];
					}
					safeSequence[count++] = i;
					finished[i] = 1;
					found =1;
				}
			}
}
		if (!found) return 0;//safe sequence not exists.
}
	return 1;//safe sequence exists.		
}





mkdir 82

cd 82

gedit bankers.c

gcc bankers.c

.\a.out