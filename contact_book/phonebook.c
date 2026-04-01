#include <stdio.h>


struct Contact {
	char name[50];
	char phone[15];
};


struct Contact contacts[100];
int count = 0;



void addContact();
void viewContacts();



int main(){
	int choice;


	while(1){
	
		printf("\n1. Add Contact \n");
		printf(  "2. View Contact \n");
		printf(  "3. Exit \n");
		printf(  "Enter Choice\n");
		scanf("%d", &choice);	


		if(choice==1){
			addContact();
		}else if(choice==2){
			viewContacts();
		}else if(choice==3){
			break;
		}else{
			printf("Invalid choice");
		}
	}
	return 0;
}


void addContact(){
	printf("Enter name:\n");
	scanf("%s",contacts[count].name);
	
	printf("Enter phone: \n");
	scanf("%s",contacts[count].phone);


	count++;
	printf("Contact added!");
}


void viewContacts(){
	if(count==0){
		printf("No contacts found. \n");
		return;
	}

	for (int i=0;i<count;i++){
		printf("Name: %s, Phone: %s \n", contacts[i].name, contacts[i].phone);
	
	}

}
