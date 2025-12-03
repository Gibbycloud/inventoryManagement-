#include <stdio.h>
#include <stdlib.h>	
#include <string.h>
#include <math.h>
#include <ctype.h>
#pragma warning (disable:4996)

//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//
void navigation();
void memberMenu();
void staffNavigation();
int salesMain();
void stockNavigation();
//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Declaration---------------------------------------------------------------//


//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//
//Structure Declaration
struct memberInfomation
{
	char gender;
	char memberID[6], memberName[30], ic[15], email[30], phoneNo[15];
};

struct members
{
	struct memberInfomation memberinfo;
	double totalPurchase;
};



//function of member information module menu
int addMember(int totalmember);
void searchMember();
void modifyMember();
void displayMember();
int deleteMember(int totalmember);
void memberReport();
double memberInfo(char id[6], char name[30], char gender, char ic[15], char email[30], char phoneNo[15], double totalPurchase);

//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Member Module Declaration---------------------------------------------------------------//



//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//
//Structure Declaration
struct Address {
	char strt[41];
	int pcode;
};
typedef struct {
	char staffID[6];
	char staffName[26];
	char staffEmail[51];
	char staffPosition[21];
	int staffAge;
	int hourWork;
	double value;
	struct Address staffAds;
}Staff;


void addstf();
void displaystf();
void searchstf();
void modifystf();
void deletestf();
void reportstf();
void stfSelection();
//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module Declaration---------------------------------------------------------------//



//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//
int addSales();
int searchSales();
int modifySales();
int displaySales();
int deleteSales();
int salesReport();

//Sales Structure
typedef struct
{
	char ID[30];
	char memberID[20];
	char uplineID[20];

}salesID;

typedef struct
{
	salesID salesIDinfo;
	char itemCode[20];
	int itemQuantity;
	double itemPrice, comission;

}Info;
//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module Declaration---------------------------------------------------------------//



//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//Structure Declaration
typedef struct
{
	char itemID[20];
	char itemDesc[30];
	double itemPrice;
	int itemQuantity;
	int reorderQuantity;
	char supplierName[50];
}StockInfo;

typedef struct
{
	char compareSupplier[50];
}Compare;


//////////Functions Declaration////////////////////
//Menu
int menuSelection(StockInfo stock, FILE* stockWrite, FILE* stockRead);

//Add stock records
int addStock(StockInfo addStock, FILE* stockWrite, FILE* stockRead);


//Search stock records
int searchStock(StockInfo searchStock, FILE* stockWrite, FILE* stockReadb);
//*Sub for search stock item ID records 
char searchStockID(StockInfo searchStockID, FILE* stockWrite, FILE* stockRead, char itemIds[20]);
//*Sub for search stock description records 
char searchStockDesc(StockInfo searchStockDesc, FILE* stockWrite, FILE* stockRead, char itemDescription[20]);
//*Sub for search stock supplier name records 
char searchStockSupplier(StockInfo searchStockSup, FILE* stockWrite, FILE* stockRead, char itemSupplierName[20]);


//Modify stock records
int modifyStock(StockInfo modifyStock, FILE* stockWrite, FILE* stockRead);
//*Sub for modify item description stock records
char modifyItemDesc(StockInfo modifyStockDesc, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20]);
//*Sub for modify item price stock record
char modifyItemPrice(StockInfo modifyStockPrice, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20]);
//*Sub for modiy item quantity stock record
char modifyItemQuantity(StockInfo modifyStockQuan, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20]);
//*Sub for modiy item reorder quantity
char modifyItemRe(StockInfo modifyStockReorder, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20]);
//*Sub for modiy item supplier name
char modifyItemSupplier(StockInfo modifyStockSupN, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20]);

//Display stock records
int displayStock(StockInfo displayStock, FILE* stockWrite, FILE* stockRead);


//Delete stock records
int deleteStock(StockInfo deleteStock, FILE* stockWrite, FILE* stockRead);
//*Sub for delete item stock row by row
int deleteStockRow(StockInfo deleteStockRow, FILE* stockWrite, FILE* stockDelete, FILE* stockRead);
//*Sub for delete all row
int deleteStockAll(FILE* stockDelete, FILE* stockRead);

//Generate summary report
int stockSummary(StockInfo stockSum, FILE* stockWrite, FILE* stockRead);
//*Sub for stock quantity summary report
char quanReport(StockInfo quanSum, FILE* stockWrite, FILE* stockRead);
//*Sub for inventory reorder report
char orderReport(StockInfo reOrder, FILE* stockWrite, FILE* stockRead);



//Linking to others module 
//*Decrease stock after sales is added
void stockDecrease(char itemIds[20], int itemDecreased);
//*Modify the item ids in sales when the stock ids is modified
void stockSalesModify(char itemIds[20]);
//*Display stock info at sales
void displayStockAtSales();












//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module Declaration*--------------------------------------------------------------//


//---------------------------------------------------------------*Module Body Below*--------------------------------------------------------------//
//---------------------------------------------------------------*Module Body Below*--------------------------------------------------------------//
//---------------------------------------------------------------*Module Body Below*--------------------------------------------------------------//



//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//

int main()
{

	navigation();
	return 0;
}

void navigation()
{
	int choice;
	printf("\n                             ===========     ============   =======     ========   ===========\\\\       ");
	printf("\n                             //        ||    //         ||   ||    ||    ||    ||   ||   ____  \\\\      ");
	printf("\n                             ||   =======    ||   ========   ||    ||    ||    ||   ||          //      ");
	printf("\n                             ||   ||         ||   ||         ||    ||    ||    ||   ||    =====//       ");
	printf("\n                             ||   ||[====]   ||   ||         ||    ||    ||    ||   ||    ||            ");
	printf("\n                             ||   ||__| |    ||   ========   ||    ||    ||    ||   ||    ||            ");
	printf("\n                             \\\\       / /     \\\\        ||   \\\\     \\____//    //   ||    ||            ");
	printf("\n                              =========        ===========    \\\\______________//    ||____||            ");
	printf("\n\n\n\t\t\t\t\tWELCOME TO THE NAVIGATION PANEL!!!\n");
	printf("\t\t\t\t\tPlease select a module to access:\n");
	printf("\t\t\t\t\t1. Member Module\n");
	printf("\t\t\t\t\t2. Staff Module\n");
	printf("\t\t\t\t\t3. Sales Module\n");
	printf("\t\t\t\t\t4. Stock Module\n");
	printf("\t\t\t\t\t5. Exit\n");
	printf("\t\t\t\t\tPlease enter your selection > ");

	scanf(" %d", &choice);

	switch (choice)
	{
	case 1:
		memberMenu();
		break;
	case 2:
		staffNavigation();
		break;
	case 3:
		salesMain();
		break;
	case 4:
		stockNavigation();
		break;
	default:
		printf("Invalid Input!!");
	}
}


//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//
//---------------------------------------------------------------Navigation Panel---------------------------------------------------------------//



//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//

void memberMenu()
{
	//local variable
	char selection, repeatmenu;
	int repeat = 0, totalmember = 1000;

	do
	{
		//Menu
		printf("\t\t\tMember Information Module\n");
		printf("--------------------------------------------------------------------------------------\n");
		printf("\t\t\t1. Add New Member\n");
		printf("\t\t\t2. Search Member\n");
		printf("\t\t\t3. Modify Member Information\n");
		printf("\t\t\t4. Display Memeber Information\n");
		printf("\t\t\t5. Delete Member\n");
		printf("\t\t\t6. Generate Member Report\n");
		printf("\t\t\t7. Back to navigation panel\n");
		printf("\t\t\t8. Exit program\n");


		do
		{
			//user do selection
			printf("\nSelect your option (1-8) : ");
			scanf(" %c", &selection);
			rewind(stdin);

			//if the user enters an error then prompt it again
			if (selection == '1' || selection == '2' || selection == '3' || selection == '4' || selection == '5' || selection == '6' || selection == '7' || selection == '8')
				repeat = 1;
			else
			{
				printf("\n\tInput Error!!!Please reselect again.\n");//error message
				repeat = 0;
			}

		} while (repeat != 1);

		//Go to the appropriate function area
		switch (selection)
		{
		case '1': addMember(totalmember); break;
		case '2': searchMember(); break;
		case '3': modifyMember(); break;
		case '4': displayMember(); break;
		case '5': deleteMember(totalmember); break;
		case '6': memberReport(); break;
		case '7': navigation(); break;
		default: printf("\nThank you for using our Member Information Module.\nHope you have a nice day.\n\n"); exit(0);
		}

		//ask user want to repeat member's menu or not
		printf("\nBack to menu? (Y = Yes, N = Exit) : ");
		scanf("%c", &repeatmenu);
		rewind(stdin);

		//if the user enter an error then prompt it again
		while (toupper(repeatmenu) != 'Y' && toupper(repeatmenu) != 'N') {
			printf("\nError input!!!Please reenter again\n\n");
			printf("Back to menu? (Y = Yes, N = Exit) : ");
			scanf("%c", &repeatmenu);
			rewind(stdin);
		}
		printf("\n\n");
	} while (toupper(repeatmenu) == 'Y');

	printf("Thank you for using our Member Information Module.\nHope you have a nice day.\n\n");
}

int addMember(int totalmember)
{
	//file declaration
	FILE* memberptr;
	FILE* memberptr2;
	memberptr2 = fopen("member.txt", "r");
	//local variable
	struct members addMember;
	int memberid = 1000;
	char repeat;

	while (!feof(memberptr2))
	{
		fscanf(memberptr2, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", addMember.memberinfo.memberID, addMember.memberinfo.memberName, &addMember.memberinfo.gender, addMember.memberinfo.ic, addMember.memberinfo.email, addMember.memberinfo.phoneNo, &addMember.totalPurchase);
		memberid = totalmember += 1;//get new member id
	}
	//close the file and open it again for write
	fclose(memberptr2);
	memberptr = fopen("member.txt", "a");

	//prompt user enter information of new member
	do
	{
		printf("\n\t\t\t\tAdd New Member\n");
		printf("--------------------------------------------------------------------------------------\n");
		printf("\nPlease enter your information : \n");
		printf("Name : ");
		scanf("%[^\n]", addMember.memberinfo.memberName);
		rewind(stdin);
		do
		{
			printf("Gender (F = famale, M = male) : ");
			scanf("%c", &addMember.memberinfo.gender);
			rewind(stdin);
			if (toupper(addMember.memberinfo.gender) != 'F' && toupper(addMember.memberinfo.gender) != 'M')
				printf("\nInvalid Input!!!Please reenter again.\n\n");
		} while (toupper(addMember.memberinfo.gender) != 'F' && toupper(addMember.memberinfo.gender) != 'M');
		printf("IC : ");
		scanf("%s", addMember.memberinfo.ic);
		printf("Email : ");
		scanf("%s", addMember.memberinfo.email);
		rewind(stdin);
		printf("Phone Number : ");
		scanf("%s", addMember.memberinfo.phoneNo);
		rewind(stdin);
		printf("How many you Purchase in this system : ");
		scanf("%lf", &addMember.totalPurchase);
		rewind(stdin);
		//key in into text file
		fprintf(memberptr, "M%d|%s|%c|%s|%s|%s|%.2f\n", ++memberid, addMember.memberinfo.memberName, toupper(addMember.memberinfo.gender), addMember.memberinfo.ic, addMember.memberinfo.email, addMember.memberinfo.phoneNo, addMember.totalPurchase);

		//successfully message
		printf("\nSuccessfully added a new member");

		//ask user need to add more a new member or not
		printf("\nAdd more new member? (Y = Yes, N = No) : ");
		scanf("%c", &repeat);
		rewind(stdin);

		//if the user enter an error then prompt it again
		while (toupper(repeat) != 'Y' && toupper(repeat) != 'N') {
			printf("\nError input!!!Please reenter again\n\n");
			printf("Add more new member? (Y = Yes, N = No) : ");
			scanf("%c", &repeat);
			rewind(stdin);
		}
		if (toupper(repeat) == 'Y')
			totalmember += 1;
	} while (toupper(repeat) == 'Y');

	//close text file
	fclose(memberptr);

	return totalmember;
}

void searchMember()
{
	//file declaration
	FILE* memberptr;
	memberptr = fopen("member.txt", "r");

	//local variable
	struct members member;
	char way;
	char ic[15], id[6], name[30], email[30], phoneNo[15];
	int repeat = 0;



	//Checking file status
	if (memberptr == NULL)
	{
		printf("\n\nNo record in this system!!!\n");
	}
	else
	{
		printf("\n\t\t\t\tSearch Member\n");
		printf("--------------------------------------------------------------------------------------\n");
		printf("3 ways of search member :\n");
		printf("1. Name\n2. IC\n3. Email\n4. Phone Number\n5. Exit\n");

		//prompt user to enter one ways of searching member record
		do
		{
			printf("Please enter what ways to search member (1,2,3...) : ");
			scanf("%c", &way);
			rewind(stdin);


			//if the user enters an error then prompt it again
			if (way != '1' && way != '2' && way != '3' && way != '4' && way != '5')
				printf("\n\tInput Error!!!Please reselect again.\n\n");

		} while (way != '1' && way != '2' && way != '3' && way != '4' && way != '5');

		if (way == '1')//use name to search member
		{
			do
			{
				printf("\nPlease enter your name (exit = exit program) : ");
				scanf("%[^\n]", name);
				rewind(stdin);
				if (strcmp(name, "exit") == 0)
				{
					repeat = 1;
				}
				else
				{
					while (!feof(memberptr))
					{
						fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
						if (strcmp(member.memberinfo.memberName, name) == 0)
						{
							memberInfo(member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
							repeat = 1;
						}
					}
				}
				//if the user enters a name not in this system then prompt it again
				if (repeat != 1)
				{
					printf("\nNot Record Found!!!Please reenter again\n");
					fclose(memberptr);
					memberptr = fopen("member.txt", "r");
				}
			} while (repeat != 1);
		}
		else if (way == '2')//use ic to search member
		{
			do
			{
				printf("\nPlease enter your ic (exit = exit program) : ");
				scanf("%s", ic);
				rewind(stdin);
				if (strcmp(ic, "exit") == 0)
				{
					repeat = 1;
				}
				else
				{
					while (!feof(memberptr))
					{
						fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
						if (strcmp(member.memberinfo.ic, ic) == 0)
						{
							memberInfo(member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
							repeat = 1;
						}
					}
				}
				//if the user enters an email not in this system then prompt it again
				if (repeat != 1)
				{
					printf("\nNot Record Found!!!Please reenter again\n");
					fclose(memberptr);
					memberptr = fopen("member.txt", "r");
				}
			} while (repeat != 1);
		}
		else if (way == '3')//use email to search member
		{
			do
			{
				printf("\nPlease enter your Email (exit = exit program) : ");
				scanf("%s", email);
				rewind(stdin);
				if (strcmp(email, "exit") == 0)
				{
					repeat = 1;
				}
				else
				{
					while (!feof(memberptr))
					{
						fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
						if (strcmp(member.memberinfo.email, email) == 0)
						{
							memberInfo(member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
							repeat = 1;
						}
					}
				}
				//if the user enters an email not in this system then prompt it again
				if (repeat != 1)
				{
					printf("\nNot Record Found!!!Please reenter again\n");
					fclose(memberptr);
					memberptr = fopen("member.txt", "r");
				}
			} while (repeat != 1);
		}
		else if (way == '4')//use Phone Number to search member
		{
			do
			{
				printf("\nPlease enter your Phone Nummber (exit = exit program) : ");
				scanf("%s", phoneNo);
				rewind(stdin);
				if (strcmp(phoneNo, "exit") == 0)
				{
					repeat = 1;
				}
				else
				{
					while (!feof(memberptr))
					{
						fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
						if (strcmp(member.memberinfo.phoneNo, phoneNo) == 0)
						{
							memberInfo(member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
							repeat = 1;
						}
					}
				}
				//if the user enters a phone number not in this system then prompt it again
				if (repeat != 1)
				{
					printf("\nNot Record Found!!!Please reenter again\n");
					fclose(memberptr);
					memberptr = fopen("member.txt", "r");
				}
			} while (repeat != 1);
		}
		//file close
		fclose(memberptr);
	}
}

void modifyMember()
{
	//file declaration
	FILE* memberptr1, * memberptr2;
	memberptr1 = fopen("member.txt", "r");
	memberptr2 = fopen("member2.txt", "w");

	//local variable
	struct members member;
	char newid[6], name[30], newname[30], newic[15], newemail[30], newphoneNo[15], modify, newgender;
	int repeat = 0, repeat1 = 0, repeat2 = 0, successfullmdf = 0;
	double newtotalPurchase;

	//Checking file status
	if (memberptr1 == NULL)
	{
		printf("\n\nNo record in this system!!!\n");
	}
	else
	{
		//modify a member
		printf("\n\t\t\t\tModify Member\n");
		printf("--------------------------------------------------------------------------------------\n");

		//prompt user enter a name of which member need to be delete
		do
		{
			printf("\nPlease enter a name of member you want to change (Enter exit will exit function) : ");
			scanf("%[^\n]", name);
			rewind(stdin);

			//if user want to exit this function
			if (strcmp(name, "exit") == 0)
			{
				repeat = 1;
				//close file
				fclose(memberptr1);
				fclose(memberptr1);
				fclose(memberptr2);
			}
			else
			{
				while (!feof(memberptr1))
				{
					fscanf(memberptr1, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
					if (strcmp(member.memberinfo.memberName, name) == 0)
					{
						memberInfo(member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);

						do
						{
							printf("\n1. Name\n2. Gender\n3. IC\n4. Email\n5. Phone Numbere\n6. Total Purchase\n7. Exit");
							printf("\nPlease select the member information on you want to modify (1,2,3...) : ");
							scanf("%c", &modify);
							rewind(stdin);

							//prompt user again if user  enter invalid input
							if (modify != '1' && modify != '2' && modify != '3' && modify != '4' && modify != '5' && modify != '6' && modify != '7')
								printf("\n\tInput Error!!!Please reselect again.\n\n");
							else if (modify == '1' || modify == '2' || modify == '3' || modify == '4' || modify == '5' || modify == '6')
							{
								if (modify == '1')//modify member name
								{
									printf("Please enter the new name of this member : ");
									scanf("%[^\n]", newname);
									rewind(stdin);
									strcmp(newid, member.memberinfo.memberID);
									newgender = member.memberinfo.gender;
									strcpy(newic, member.memberinfo.ic);
									strcpy(newemail, member.memberinfo.email);
									strcpy(newphoneNo, member.memberinfo.phoneNo);
									newtotalPurchase = member.totalPurchase;
								}
								else if (modify == '2')//modify  member gender
								{
									do
									{
										printf("Please enter the new gender of this member (F = famale, M = male) : ");
										scanf("%c", &newgender);
										rewind(stdin);
										if (toupper(newgender) == 'F' || toupper(newgender) == 'M')
											repeat2 = 1;
										else
											printf("\nInvalid Input!!!Please reenter again.\n\n");
									} while (repeat2 != 1);
									strcmp(newid, member.memberinfo.memberID);
									strcpy(newname, member.memberinfo.memberName);
									strcpy(newic, member.memberinfo.ic);
									strcpy(newemail, member.memberinfo.email);
									strcpy(newphoneNo, member.memberinfo.phoneNo);
									newtotalPurchase = member.totalPurchase;
								}
								else if (modify == '3')//modify member ic
								{
									printf("Please enter the new ic of this member : ");
									scanf("%s", newic);
									rewind(stdin);
									strcmp(newid, member.memberinfo.memberID);
									newgender = member.memberinfo.gender;
									strcpy(newname, member.memberinfo.memberName);
									strcpy(newemail, member.memberinfo.email);
									strcpy(newphoneNo, member.memberinfo.phoneNo);
									newtotalPurchase = member.totalPurchase;
								}
								else if (modify == '4')//modify member email
								{
									printf("Please enter the new email of this member : ");
									scanf("%s", newemail);
									rewind(stdin);
									strcmp(newid, member.memberinfo.memberID);
									newgender = member.memberinfo.gender;
									strcpy(newname, member.memberinfo.memberName);
									strcpy(newic, member.memberinfo.ic);
									strcpy(newphoneNo, member.memberinfo.phoneNo);
									newtotalPurchase = member.totalPurchase;
								}
								else if (modify == '5')//modify member phone number
								{
									printf("Please enter the new Phone Number of this member : ");
									scanf("%s", newphoneNo);
									rewind(stdin);
									strcmp(newid, member.memberinfo.memberID);
									newgender = member.memberinfo.gender;
									strcpy(newname, member.memberinfo.memberName);
									strcpy(newic, member.memberinfo.ic);
									strcpy(newemail, member.memberinfo.email);
									newtotalPurchase = member.totalPurchase;
								}
								else if (modify == '6')//modify member total purchase
								{
									printf("Please enter the new total purchasee of this member : ");
									scanf("%lf", &newtotalPurchase);
									rewind(stdin);
									strcmp(newid, member.memberinfo.memberID);
									newgender = member.memberinfo.gender;
									strcpy(newname, member.memberinfo.memberName);
									strcpy(newic, member.memberinfo.ic);
									strcpy(newemail, member.memberinfo.email);
									strcpy(newphoneNo, member.memberinfo.phoneNo);
								}

								printf("\nSuccessfully changed!\n");
								successfullmdf = 1;
								//print the record has been modify into text file and stop this function
								fprintf(memberptr2, "%s|%s|%c|%s|%s|%s|%.2f\n", member.memberinfo.memberID, newname, toupper(newgender), newic, newemail, newphoneNo, newtotalPurchase);
								repeat = 1;
							}
							else if (modify == '6')//exit this function
								repeat = 1;
						} while (modify != '1' && modify != '2' && modify != '3' && modify != '4' && modify != '5' && modify != '6' && modify != '7');
					}
					else if (strcmp(member.memberinfo.memberName, name) != 0)//printf other member  record into a new text file
						fprintf(memberptr2, "%s|%s|%c|%s|%s|%s|%.2f\n", member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
				}

				//close file
				fclose(memberptr1);
				fclose(memberptr2);

				//if no found the record in this system, will run again this function
				if (modify == '1' && modify == '2' && modify == '3' && modify == '4' && modify == '5' && modify != '6')
				{
					printf("\nNo record found!!!Please reenter again.\n");
					remove("member2.txt");
					memberptr1 = fopen("member.txt", "r");
					memberptr2 = fopen("member2.txt", "w");
				}

				if (successfullmdf == 1)//if successfull to modify will remove old file and rename the new file to be the old file
				{
					//remove and rename the file
					remove("member.txt");
					rename("member2.txt", "member.txt");
				}
			}
		} while (repeat != 1);
	}
}

void displayMember()
{
	//file declaration
	FILE* memberptr;
	memberptr = fopen("member.txt", "r");

	//local variable
	struct members member;
	int totalmember = 0;

	//Checking file status
	if (memberptr == NULL)
		printf("\n\nNo record in this system!!!\n");
	else
	{
		//display all member in this system
		printf("\n\t\t\t\t\t\tDisplay Member\n");
		printf("-----------------------------------------------------------------------------------------------------------------------\n");
		printf("Member ID\tMember Name\t\tGender\tIC\t\tEmail\t\t\tPhoneNo\t\tTotal Purchase\n");
		printf("-----------------------------------------------------------------------------------------------------------------------\n");

		while (!feof(memberptr))//scanf the text file and print it out
		{
			totalmember += 1;
			fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
			printf("%-5s\t\t%-23s\t%c\t%-15s\t%-23s %-15s %-7.2f\n", member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
		}
		//total member in this system
		printf("\n\nTotal member : %d\n", totalmember);

		//close file
		fclose(memberptr);
	}
}

int deleteMember(int totalmember)
{
	//file declaration
	FILE* memberptr1, * memberptr2;
	memberptr1 = fopen("member.txt", "r");
	memberptr2 = fopen("member2.txt", "w");

	//local variable
	struct members member;
	char name[30], confirm;
	int repeat = 0, repeat1 = 0;

	//Checking file status
	if (memberptr1 == NULL)
		printf("\n\nNo record in this system!!!\n");
	else
	{
		//delete a member
		printf("\t\t\t\tDelete Member\n");
		printf("-------------------------------------------------------------------------------------------\n");

		//prompt user enter a name of which member need to delete
		do
		{
			printf("\nPlease enter a name of the account you want to delete (exit = exit,all = delete all member)\n");
			printf("Name : ");
			scanf("%[^\n]", name);
			rewind(stdin);

			//if user want to exit this function
			if (strcmp(name, "exit") == 0)
			{
				repeat = 1;

				//close file
				fclose(memberptr1);
				fclose(memberptr2);
			}
			else if (strcmp(name, "all") == 0)//delete all member in this system
			{
				do
				{
					printf("\n\t\tAttention!!!\nPlease confirm whether to delete all members (Y = yes, N = exit) : ");//double confirm will the user delete all member
					scanf("%c", &confirm);
					rewind(stdin);
					if (toupper(confirm) == 'Y')
					{
						printf("\nSuccessfully delete all members\n");
						fclose(memberptr1);
						fclose(memberptr2);
						remove("member.txt");
						remove("member2.txt");
						repeat = repeat1 = 1;
					}
					else if (toupper(confirm) == 'N')
					{
						repeat1 = 1;
						fclose(memberptr1);
						fclose(memberptr2);
						remove("member2.txt");
						memberptr1 = fopen("member.txt", "r");
						memberptr2 = fopen("member2.txt", "w");
					}
					else
					{
						printf("\nInvalid Input!!!Please reenter again.\n");
					}
				} while (repeat1 != 1);
			}
			else
			{
				while (!feof(memberptr1))//scan the text file and print the other member record in a new text file
				{
					fscanf(memberptr1, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);
					if (strcmp(member.memberinfo.memberName, name) != 0)
						fprintf(memberptr2, "%s|%s|%c|%s|%s|%s|%.2f\n", member.memberinfo.memberID, member.memberinfo.memberName, member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, member.totalPurchase);
					else if (strcmp(member.memberinfo.memberName, name) == 0)
					{
						printf("\nThis member has been delete.");
						totalmember += 1;
						repeat = 1;
					}
				}
				//close file
				fclose(memberptr1);
				fclose(memberptr2);

				//remove old file and rename the new file to be the old file
				remove("member.txt");
				rename("member2.txt", "member.txt");

				//if no record found in this system will run again this function
				if (repeat != 1)
				{
					printf("\nNo record found!!!Please reenter again.\n");

					remove("member2.txt");
					memberptr1 = fopen("member.txt", "r");
					memberptr2 = fopen("member2.txt", "w");
				}
			}
		} while (repeat != 1);
	}
	return totalmember;
}

void memberReport()
{
	//file declaration
	FILE* memberptr;
	memberptr = fopen("member.txt", "r");

	//local variable
	struct members member;
	double totalPurchase[5] = { 0.00, 0.00, 0.00, 0.00, 0.00 };
	char id[5][6], name[5][30], ic[5][15], email[5][30], phoneNo[5][15];
	char gender[5];

	//Checking file status
	if (memberptr == NULL)
		printf("\n\nNo record in this system!!!\n");
	else
	{
		//top 5 total purchase member report
		while (!feof(memberptr))
		{
			fscanf(memberptr, "%[^|]|%[^|]|%c|%[^|]|%[^|]|%[^|]|%lf\n", member.memberinfo.memberID, member.memberinfo.memberName, &member.memberinfo.gender, member.memberinfo.ic, member.memberinfo.email, member.memberinfo.phoneNo, &member.totalPurchase);

			if (member.totalPurchase > totalPurchase[0] && member.totalPurchase != 0)//the most total purchase member
			{
				if (totalPurchase[0] > 0)
				{
					if (totalPurchase[1] > 0)
					{
						if (totalPurchase[2] > 0)
						{
							if (totalPurchase[3] > 0)
							{
								strcpy(id[4], id[3]);
								gender[4] = gender[3];
								strcpy(name[4], name[3]);
								strcpy(ic[4], ic[3]);
								strcpy(email[4], email[3]);
								strcpy(phoneNo[4], phoneNo[3]);
								totalPurchase[4] = totalPurchase[3];
							}
							strcpy(id[3], id[2]);
							gender[3] = gender[2];
							strcpy(name[3], name[2]);
							strcpy(ic[3], ic[2]);
							strcpy(email[3], email[2]);
							strcpy(phoneNo[3], phoneNo[2]);
							totalPurchase[3] = totalPurchase[2];
						}
						strcpy(id[2], id[1]);
						gender[2] = gender[1];
						strcpy(name[2], name[1]);
						strcpy(ic[2], ic[1]);
						strcpy(email[2], email[1]);
						strcpy(phoneNo[2], phoneNo[1]);
						totalPurchase[2] = totalPurchase[1];
					}
					strcpy(id[1], id[0]);
					gender[1] = gender[0];
					strcpy(name[1], name[0]);
					strcpy(ic[1], ic[0]);
					strcpy(email[1], email[0]);
					strcpy(phoneNo[1], phoneNo[0]);
					totalPurchase[1] = totalPurchase[0];
				}
				strcpy(id[0], member.memberinfo.memberID);
				gender[0] = member.memberinfo.gender;
				strcpy(name[0], member.memberinfo.memberName);
				strcpy(ic[0], member.memberinfo.ic);
				strcpy(email[0], member.memberinfo.email);
				strcpy(phoneNo[0], member.memberinfo.phoneNo);
				totalPurchase[0] = member.totalPurchase;
			}
			else if (member.totalPurchase > totalPurchase[1] && member.totalPurchase < totalPurchase[0])//the second most total purchase member
			{
				if (totalPurchase[1] > 0)
				{
					if (totalPurchase[2] > 0)
					{
						if (totalPurchase[3] > 0)
						{
							strcpy(id[4], id[3]);
							gender[4] = gender[3];
							strcpy(name[4], name[3]);
							strcpy(ic[4], ic[3]);
							strcpy(email[4], email[3]);
							strcpy(phoneNo[4], phoneNo[3]);
							totalPurchase[4] = totalPurchase[3];
						}
						strcpy(id[3], id[2]);
						gender[3] = gender[2];
						strcpy(name[3], name[2]);
						strcpy(ic[3], ic[2]);
						strcpy(email[3], email[2]);
						strcpy(phoneNo[3], phoneNo[2]);
						totalPurchase[3] = totalPurchase[2];
					}
					strcpy(id[2], id[1]);
					gender[2] = gender[1];
					strcpy(name[2], name[1]);
					strcpy(ic[2], ic[1]);
					strcpy(email[2], email[1]);
					strcpy(phoneNo[2], phoneNo[1]);
					totalPurchase[2] = totalPurchase[1];
				}
				strcpy(id[1], member.memberinfo.memberID);
				gender[1] = member.memberinfo.gender;
				strcpy(name[1], member.memberinfo.memberName);
				strcpy(ic[1], member.memberinfo.ic);
				strcpy(email[1], member.memberinfo.email);
				strcpy(phoneNo[1], member.memberinfo.phoneNo);
				totalPurchase[1] = member.totalPurchase;
			}
			else if (member.totalPurchase > totalPurchase[2] && member.totalPurchase < totalPurchase[1])//the third total purchase member
			{
				if (totalPurchase[2] > 0)
				{
					if (totalPurchase[3] > 0)
					{
						strcpy(id[4], id[3]);
						gender[4] = gender[3];
						strcpy(name[4], name[3]);
						strcpy(ic[4], ic[3]);
						strcpy(email[4], email[3]);
						strcpy(phoneNo[4], phoneNo[3]);
						totalPurchase[4] = totalPurchase[3];
					}
					strcpy(id[3], id[2]);
					gender[3] = gender[2];
					strcpy(name[3], name[2]);
					strcpy(ic[3], ic[2]);
					strcpy(email[3], email[2]);
					strcpy(phoneNo[3], phoneNo[2]);
					totalPurchase[3] = totalPurchase[2];
				}
				strcpy(id[2], member.memberinfo.memberID);
				gender[2] = member.memberinfo.gender;
				strcpy(name[2], member.memberinfo.memberName);
				strcpy(ic[2], member.memberinfo.ic);
				strcpy(email[2], member.memberinfo.email);
				strcpy(phoneNo[2], member.memberinfo.phoneNo);
				totalPurchase[2] = member.totalPurchase;
			}
			else if (member.totalPurchase > totalPurchase[3] && member.totalPurchase < totalPurchase[2])//the fourth total purchase member
			{
				if (totalPurchase[3] > 0)
				{
					strcpy(id[4], id[3]);
					gender[4] = gender[3];
					strcpy(name[4], name[3]);
					strcpy(ic[4], ic[3]);
					strcpy(email[4], email[3]);
					strcpy(phoneNo[4], phoneNo[3]);
					totalPurchase[4] = totalPurchase[3];
				}
				strcpy(id[3], member.memberinfo.memberID);
				gender[3] = member.memberinfo.gender;
				strcpy(name[3], member.memberinfo.memberName);
				strcpy(ic[3], member.memberinfo.ic);
				strcpy(email[3], member.memberinfo.email);
				strcpy(phoneNo[3], member.memberinfo.phoneNo);
				totalPurchase[3] = member.totalPurchase;
			}
			else if (member.totalPurchase > totalPurchase[4] && member.totalPurchase < totalPurchase[3])//the fifth total purchase member
			{
				strcpy(id[4], member.memberinfo.memberID);
				gender[4] = member.memberinfo.gender;
				strcpy(name[4], member.memberinfo.memberName);
				strcpy(ic[4], member.memberinfo.ic);
				strcpy(email[4], member.memberinfo.email);
				strcpy(phoneNo[4], member.memberinfo.phoneNo);
				totalPurchase[4] = member.totalPurchase;
			}
		}
		printf("\n\n\t\t\t\t\tTop 5 Member Purchase Ranking\n");
		printf("-----------------------------------------------------------------------------------------------------------------------\n");
		printf("Member ID\tMember Name\t\tGender\tIC\t\tEmail\t\t\tPhoneNo\t\tTotal Purchase\n");
		printf("-----------------------------------------------------------------------------------------------------------------------\n");
		if (totalPurchase[0] > 0)
			printf("%-5s\t\t%-23s\t%c\t%-15s %-23s %-15s %-7.2f\n", id[0], name[0], gender[0], ic[0], email[0], phoneNo[0], totalPurchase[0]);
		if (totalPurchase[1] > 0)
			printf("%-5s\t\t%-23s\t%c\t%-15s %-23s %-15s %-7.2f\n", id[1], name[1], gender[1], ic[1], email[1], phoneNo[1], totalPurchase[1]);
		if (totalPurchase[2] > 0)
			printf("%-5s\t\t%-23s\t%c\t%-15s %-23s %-15s %-7.2f\n", id[2], name[2], gender[2], ic[2], email[2], phoneNo[2], totalPurchase[2]);
		if (totalPurchase[3] > 0)
			printf("%-5s\t\t%-23s\t%c\t%-15s %-23s %-15s %-7.2f\n", id[3], name[3], gender[3], ic[3], email[3], phoneNo[3], totalPurchase[3]);
		if (totalPurchase[4] > 0)
			printf("%-5s\t\t%-23s\t%c\t%-15s %-23s %-15s %-7.2f\n", id[4], name[4], gender[4], ic[4], email[4], phoneNo[4], totalPurchase[4]);
		//close file
		fclose(memberptr);
	}
}

double memberInfo(char id[6], char name[30], char gender, char ic[15], char email[30], char phoneNo[15], double totalPurchase)
{
	//member information in this system
	printf("\n\t\t\t\tMember Information\n");
	printf("--------------------------------------------------------------------------------------\n");
	printf("\n\t\t\tID             : %s\n\t\t\tName           : %s\n\t\t\tGender         : %c\n\t\t\tIC             : %s\n\t\t\tEmail          : %s\n\t\t\tPhone Number   : %s\n\t\t\tTotal Purchase : %.2f\n", id, name, toupper(gender), ic, email, phoneNo, totalPurchase);
}

//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//
//---------------------------------------------------------------Member Module ---------------------------------------------------------------//



//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//main function
void staffNavigation()
{
	char action;
	do {
		//menu 
		void stfSelection();
		{
			int stfSEL = 0;
			do {
				//menu selection
				printf("------------------------------------------");
				printf("\n \t \tStaff Selection \n");
				printf("------------------------------------------\n");
				printf("1.Add info? \n");
				printf("2.Display record? \n");
				printf("3.Search for info? \n");
				printf("4.Modify record? \n");
				printf("5.Delete record? \n");
				printf("6.Report for whole record. \n");
				printf("7.Back to navigation panel\n");
				printf("8.exit.\n");
				printf("Please select the option above--->(1 - 7) = ");
				scanf("%d", &stfSEL);
			} while (stfSEL < 1 || stfSEL > 7);
			rewind(stdin);
			//After selecting the options , a switch statements to execute certain functions
			switch (stfSEL)
			{
			case 1:
				addstf();
				break;
			case 2:
				displaystf();
				break;
			case 3:
				searchstf();
				break;
			case 4:
				modifystf();
				break;
			case 5:
				deletestf();
				break;
			case 6:
				reportstf();
				break;
			case 7:
				navigation();
				break;
			case 8:
				printf("Bye , hope you have a nice days! ");
				exit(-1);
				break;
			default:
				printf("Invalid !");
			}

		}

		printf("\nAnymore action? (Y=Yes)  :  ");
		rewind(stdin);
		scanf(" %c", &action);

	} while (action == 'Y' || action == 'y');

}
//check ID
int staffID(char id[6]) {
	Staff ID, checkID;
	FILE* fcheck;

	fcheck = fopen("staff.txt", "r");
	if (fcheck == NULL) {
		printf("ERROR !");
		exit(-1);
	}
	int check = 0;
	while (!feof(&ID))
	{
		fscanf(&ID, "%s\t\t%[^\t]\t%s\t\t%[^\t]\t%d\t\t%[^\t]\t%d\t\t%d\t\t\t%lf\n", ID.staffID, ID.staffName, ID.staffEmail, ID.staffPosition, ID.staffAge, ID.staffAds.strt, ID.staffAds.pcode, ID.hourWork, ID.value);

		if (strcmp(ID.staffID, checkID.staffID) == 0) {
			check = 1;
		}
	}
	fclose(fcheck);
	if (check == 1)
	{
		return 1;

	}
	else
	{
		return 0;
	}
}

//add
void addstf()
{
	Staff addstf;
	char repeatRec;
	char action;//loop action
	FILE* staffw, * staffr;
	staffw = fopen("staff.txt", "w");

	if (staffw == NULL)
	{
		printf("Unable to open file ,please try again!");
		exit(-1);
	}

	printf("----------------------------------");
	printf("\n\tAdd staff Record\t\n");
	printf("----------------------------------");

	do
	{
		//add staff ID
		printf("\nPlease insert the staff ID (ABC123,DEF456.......)  :  ");
		scanf("%s", &addstf.staffID);

		//add staff Name
		printf("Please insert the staff name (ABU,ALI......)  :  ");
		scanf("%s", &addstf.staffName);
		rewind(stdin);

		//add staff email
		printf("Please insert the staff email (ali@gmail.com)  :  ");
		scanf("%s", &addstf.staffEmail);
		rewind(stdin);

		//add staff position
		printf("Please insert the staff current position  :  ");
		scanf("%[^\n]", &addstf.staffPosition);
		rewind(stdin);

		//add staff age
		printf("Please insert the satff age (24,25,27......)  :  ");
		scanf("%d", &addstf.staffAge);
		while (addstf.staffAge < 10)
		{
			printf("Incorrect Number!!!");
			scanf("%d", &addstf.staffAge);
		}

		//add address (street)
		printf("Please insert the address (Jalan apa)  :  ");
		scanf("%s", &addstf.staffAds.strt);
		rewind(stdin);

		//add address(postcode)
		printf("Please insert the postcode(30000)  :  ");
		scanf("%d", &addstf.staffAds.pcode);
		rewind(stdin);

		//add daywork
		printf("How many hour per day( hour )  :  ");
		scanf("%d", &addstf.hourWork);
		rewind(stdin);

		//add value
		printf("one hour how much salary (RM)  :  ");
		scanf("%lf", &addstf.value);

		fprintf(staffw, "%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", addstf.staffID, addstf.staffName, addstf.staffEmail, addstf.staffPosition, addstf.staffAge, addstf.staffAds.strt, addstf.staffAds.pcode, addstf.hourWork, addstf.value);
		printf("Add more records?(Y = Yes)  :  ");
		rewind(stdin);
		scanf("%c", &repeatRec);

	} while (repeatRec == 'Y' || repeatRec == 'y');
	rewind(stdin);
	scanf("%c", &action);
	if (action == 'Y' || action == 'y')
	{
	}
	else
	{
		return 0;
	}fclose(staffw);
};

//display function
void displaystf() {
	Staff displaystaff;
	char action;
	FILE* staffr;
	staffr = fopen("staff.txt", "r");
	if (staffr == NULL) {
		printf("Error !");
		exit(-1);
	}

	printf("\n--------------------------------------\n");
	printf("\tDisplay Record\t");
	printf("\n--------------------------------------\n");

	printf("Staff ID | Staff Name | Staff Email | Staff Position | Staff Age | Staff Address | Postcode | Total working hour | Salary/hour \n");
	printf("---------------------------------------------------------------------------------------------------------------------------------------\n");

	while (!feof(staffr)) {
		fscanf(staffr, "%s\t%s\t\t%s\t%s\t%d\t%s\t%d\t%d\t%lf\n", &displaystaff.staffID, &displaystaff.staffName, &displaystaff.staffEmail, &displaystaff.staffPosition, &displaystaff.staffAge, &displaystaff.staffAds.strt, &displaystaff.staffAds.pcode, &displaystaff.hourWork, &displaystaff.value);
		printf("%s\t%s\t%s\t%s\t%d\t%s\t%d\t%d\t%lf\n", displaystaff.staffID, displaystaff.staffName, displaystaff.staffEmail, displaystaff.staffPosition, displaystaff.staffAge, displaystaff.staffAds.strt, displaystaff.staffAds.pcode, displaystaff.hourWork, displaystaff.value);
	}
	fclose(staffr);


}

//search
void searchstf()
{
	Staff searchstf;
	char action;
	FILE* search;
	search = fopen("staff.txt", "w");

	if (search == NULL)
	{
		printf("Unable to open file ,please try again!");
		exit(-1);
	}
	char stffind[7];
	int errorfind = 0;
	printf("----------------------------------");
	printf("\n\t Search staff Record\t\n");
	printf("----------------------------------\n");

	printf("You can search from staff ID  :  ");
	scanf("%s", &stffind);
	printf("Staff ID \t Staff Name \t Staff Email \t Staff Position \t Staff Age \t Staff Address \t Postcode \t Total working hour \t Salary/hour \n");
	printf("---------------------------------------------------------------------------------------------------------------------------------------\n");
	while (!feof(search)) {
		fscanf(search, "%s\t\t%[^\t]\t%s\t\t%[^\t]\t%d\t\t%[^\t]\t%d\t\t%d\t\t\t%lf\n", &searchstf.staffID, &searchstf.staffName, &searchstf.staffEmail, &searchstf.staffPosition, &searchstf.staffAge, &searchstf.staffAds.strt, &searchstf.staffAds.pcode, &searchstf.hourWork, &searchstf.value);
		if (strcmp(searchstf.staffID, stffind) == 0)
		{
			printf("%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", searchstf.staffID, searchstf.staffName, searchstf.staffEmail, searchstf.staffPosition, searchstf.staffAge, searchstf.staffAds.strt, searchstf.staffAds.pcode, searchstf.hourWork, searchstf.value);
		}scanf("%c", &action);
		if (action == 'Y' || action == 'y')
		{
		}
		else
		{
			return 0;
		}
	}fclose(search);
};


//delete
void deletestf() {
	Staff deletestaff, Ndeletestaff;
	char action;
	FILE* stfdel;
	FILE* DEL;

	stfdel = fopen("staffr", "r");
	DEL = fopen("staffw", "w");

	if (stfdel == NULL) {
		printf("ERROR !");
		exit(-1);
	}

	if (DEL == NULL) {
		printf("ERROR !");
		exit(-1);
	}

	printf("Please enter the staff ID that you want to delete  :  ");
	scanf("%s", &Ndeletestaff.staffID);
	while (!feof(stfdel)) {
		fscanf(stfdel, "%s\t\t%[^\t]\t%s\t\t%[^\t]\t%d\t\t%[^\t]\t%d\t\t%d\t\t\t%lf\n", &deletestaff.staffID, &deletestaff.staffName, &deletestaff.staffEmail, &deletestaff.staffPosition, &deletestaff.staffAge, &deletestaff.staffAds.strt, &deletestaff.staffAds.pcode, &deletestaff.hourWork, &deletestaff.value);
		if (strcmp(deletestaff.staffID, Ndeletestaff.staffID) == 0) {
			char confdel;
			printf("Staff ID \t Staff Name \t Staff Email \t Staff Position \t Staff Age \t Staff Address \t Postcode \t Total working hour \t Salary/hour \n");
			printf("---------------------------------------------------------------------------------------------------------------------------------------\n");
			printf("%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", deletestaff.staffID, deletestaff.staffName, deletestaff.staffEmail, deletestaff.staffPosition, deletestaff.staffAge, deletestaff.staffAds.strt, deletestaff.staffAds.pcode, deletestaff.hourWork, deletestaff.value);
			printf("Confirm to delete record = 'Y'  :  ");
			rewind(stdin);
			scanf("%c", &confdel);
			rewind(stdin);

			if (confdel == 'Y' || confdel == 'y')
			{
				printf("Delete completed \n");
			}

		}
		else {
			fprintf(&DEL, "%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", deletestaff.staffID, deletestaff.staffName, deletestaff.staffEmail, deletestaff.staffPosition, deletestaff.staffAge, deletestaff.staffAds.strt, deletestaff.staffAds.pcode, deletestaff.hourWork, deletestaff.value);
		}
	}scanf("%c", &action);
	if (action == 'Y' || action == 'y')
	{
	}
	else
	{
		return 0;
	}
	fclose(stfdel);
	fclose(DEL);

}

//modify 
void modifystf()
{
	Staff modifystaff;
	Staff Nmodifystaff;
	char action;
	FILE* modifystaffr;
	modifystaffr = fopen("staff.txt", "r");
	if (modifystaffr == NULL) {
		printf("ERROR !");
		exit(-1);

	}
	FILE* modifystaffw;
	modifystaffw = fopen("staff.txt", "w");
	if (modifystaffw == NULL) {
		printf("ERROR !");
		exit(-1);

	}
	printf("Enter staff ID that you want to modify  :  ");
	scanf("%s", &Nmodifystaff.staffID);

	while (!feof(&modifystaffr)) {
		int controlModify;
		fscanf(&modifystaffr, "%s\t\t%[^\t]\t\t%s\t\t%[^\t]\t\t%d\t\t%[^\t]\t\t%d\t\t%d\t\t\t%lf\n", &modifystaff.staffID, &modifystaff.staffName, &modifystaff.staffEmail, &modifystaff.staffPosition, &modifystaff.staffAge, &modifystaff.staffAds.strt, &modifystaff.staffAds.pcode, &modifystaff.hourWork, &modifystaff.value);

		if (strcmp(modifystaff.staffID, Nmodifystaff.staffID) == 0) {
			printf("Original Record \n");
			printf("Staff ID \t Staff Name \t Staff Email \t Staff Position \t Staff Age \t Staff Address \t Postcode \t Total working hour \t Salary/hour \n");
			printf("---------------------------------------------------------------------------------------------------------------------------------------\n");
			printf("%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", modifystaff.staffID, modifystaff.staffName, modifystaff.staffEmail, modifystaff.staffPosition, modifystaff.staffAge, modifystaff.staffAds.strt, modifystaff.staffAds.pcode, modifystaff.hourWork, modifystaff.value);

			do {
				printf("\n\nSelect one to modify\n\n");
				printf("1.Staff ID\n2.Staff Name\n3.Staff Email\n4.Staff Position\n5.Staff Age\n6.Staff Address street\n7.Staff Address postcode\n8.Staff total work time(hour)\n9.Staff salary (hour)\n10.exit\n\n");
				scanf("%c", &controlModify);
			} while (controlModify < 1 || controlModify > 10);
			rewind(stdin);

			switch (controlModify) {
			case 1:
				rewind(stdin);
				printf("Staff ID (ABC123)  :  ");
				scanf("%s", &Nmodifystaff.staffID);
				break;
			case 2:
				rewind(stdin);
				printf("Staff Name(Ali)  :  ");
				scanf("%[^\n]", &Nmodifystaff.staffName);
				break;
			case 3:
				rewind(stdin);
				printf("Staff Email(abc@gmail.com)  :  ");
				scanf("%s", &Nmodifystaff.staffEmail);
				break;
			case 4:
				rewind(stdin);
				printf("Staff Position(manager)  :  ");
				scanf("%[^\n]", &Nmodifystaff.staffPosition);
				break;
			case 5:
				printf("Staff Age(12)  :  ");
				scanf("%d", &Nmodifystaff.staffAge);
				break;
			case 6:
				rewind(stdin);
				printf("Please insert the staff address street(Jalan apa)  :  ");
				scanf("%[^\n]", &Nmodifystaff.staffAds.strt);
				break;
			case 7:
				printf("Please insert the staff address postcode (53000)  :  ");
				scanf("%d", &Nmodifystaff.staffAds.pcode);
				break;
			case 8:
				printf("Please insert the staff total time work per hour (6)  :  ");
				scanf("%d", &Nmodifystaff.hourWork);
				break;
			case 9:
				printf("Please insert the staff salary per hour (50)  :  ");
				scanf("%lf", &Nmodifystaff.value);
				break;
			case 10:
				break;


			}
			printf("\n\nNew Record\n\n");
			printf("Staff ID \t Staff Name \t Staff Email \t Staff Position \t Staff Age \t Staff Address \t Postcode \t Total working hour \t Salary/hour \n");
			printf("---------------------------------------------------------------------------------------------------------------------------------------\n");
			printf("%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", modifystaff.staffID, modifystaff.staffName, modifystaff.staffEmail, modifystaff.staffPosition, modifystaff.staffAge, modifystaff.staffAds.strt, modifystaff.staffAds.pcode, modifystaff.hourWork, modifystaff.value);

			char save;
			rewind(stdin);
			printf("Save ? (Y=Yes)  :  ");
			scanf("%c", &save);
			if (save == 'Y' || save == 'y') {
				fprintf(modifystaffw, "%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", modifystaff.staffID, modifystaff.staffName, modifystaff.staffEmail, modifystaff.staffPosition, modifystaff.staffAge, modifystaff.staffAds.strt, modifystaff.staffAds.pcode, modifystaff.hourWork, modifystaff.value);
				printf("Modify done \n");
			}
			else
			{
				fprintf(modifystaffw, "%s\t\t%s\t\t%s\t\t%s\t\t%d\t\t%s\t\t%d\t\t%d\t\t\t%lf\n", modifystaff.staffID, modifystaff.staffName, modifystaff.staffEmail, modifystaff.staffPosition, modifystaff.staffAge, modifystaff.staffAds.strt, modifystaff.staffAds.pcode, modifystaff.hourWork, modifystaff.value);
			}
		}scanf("%c", &action);
		if (action == 'Y' || action == 'y')
		{
		}
		else
		{
			return 0;
		}
		fclose(modifystaffw);
		fclose(modifystaffr);


	}
}

//report
void reportstf()
{
	Staff report;
	char action;
	double salary, EPF;
	FILE* staffreport;
	staffreport = fopen("staff.txt", "r");
	if (staffreport == NULL) {
		printf("ERROR !");
		exit(-1);
	}
	printf("------------------------------------------------------------------\n");
	printf("\t ID \t Name \t Salary \tEPF\n");
	printf("------------------------------------------------------------------\n");

	while (!feof(staffreport)) {
		fscanf(staffreport, "%s\t%[^\t]\t%s\\t%[^\t]\t%d\t%[^\t]\t%d\t%d\t%lf\n", &report.staffID, &report.staffName, &report.staffEmail, &report.staffPosition, &report.staffAge, &report.staffAds.strt, &report.staffAds.pcode, &report.hourWork, &report.value);
		salary = report.hourWork * report.value;
		salary = salary - (salary * 0.09);
		EPF = (salary * 0.09) + (salary * 0.13);
		printf("%s\t%s\t%.2lf\t\t%.2lf\n", report.staffID, report.staffName, salary, EPF);
	}scanf("%c", &action);
	if (action == 'Y' || action == 'y')
	{
	}
	else
	{
		return 0;
	}
	fclose(staffreport);
}

//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//
//---------------------------------------------------------------Staff Module ---------------------------------------------------------------//





//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//

//Sales salesMain functions
int salesMain()
{
	int salesOptions;

	printf("\n\nSales Information menu");
	printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
	printf("\n1.Add Sales");
	printf("\n2.Search Sales");
	printf("\n3.Modify Sales");
	printf("\n4.Display Sales");
	printf("\n5.Delete Sales");
	printf("\n6.Sales Report");
	printf("\n7.Back Navigation Panels ");
	printf("\n8.Exit");
	printf("\n\nEnter your options (1,2....) : ");
	scanf("%d", &salesOptions);
	printf("\n===============================================================================================================");

	switch (salesOptions)
	{
	case 1:
		addSales();//Go to add sales function
		break;

	case 2:
		searchSales();//Go to search sales function
		break;

	case 3:
		modifySales();//Go to modify sales function
		break;

	case 4:
		displaySales();//Go to display sales function
		break;

	case 5:
		deleteSales();//Go to delete sales function
		break;

	case 6:
		salesReport();//Go to sales report function 
		break;

	case 7:
		navigation();
		break;
	case 8:
		exit(-1);
		break;
	default:
		printf("\nInvalid input.. Please enter again...");
		return salesMain();
	}
	return 0;
}

int addSales()
{

	Info salesInfo;
	char addMore, promo[2] = "N";
	double rate = 0;

	//file
	FILE* salesWb;
	salesWb = fopen("sales.bin", "ab");

	if (salesWb == NULL)
	{
		printf("ERROR");
		exit(-1);
	}
	//Add sales menu
	printf("\n\t\t\t\t\t\tAdd Sales");
	printf("\n===============================================================================================================");

	displayStockAtSales();

	do
	{
		rewind(stdin);
		printf("\nPlease enter the Sales Order ID (MonthDate.Num) : ");
		scanf("%[^\n]", salesInfo.salesIDinfo.ID);

		rewind(stdin);
		printf("\nEnter member ID (M1001,...) : ");
		scanf("%[^\n]", &salesInfo.salesIDinfo.memberID);

		rewind(stdin);
		printf("Enter an upline ID (S1001,...) if no put (N) : ");
		scanf("%[^\n]", &salesInfo.salesIDinfo.uplineID);
		if (strcmp(salesInfo.salesIDinfo.uplineID, promo) != 0)
			rate = 0.05;//If there an upline ID the member get comission
		else
			rate = 0;

		rewind(stdin);
		printf("Enter item code (WMD0234,WMD...) : ");
		scanf("%[^\n]", &salesInfo.itemCode);

		rewind(stdin);
		printf("Enter item quantity (2,15,20,...) : ");
		scanf("%d", &salesInfo.itemQuantity);
		while (salesInfo.itemQuantity < 1)
		{
			printf("Invalid input... Pls enter again : ");
			scanf("%d", &salesInfo.itemQuantity);
		}

		stockDecrease(salesInfo.itemCode, salesInfo.itemQuantity);

		printf("Enter price (1.3,20.1,...) : ");
		scanf("%lf", &salesInfo.itemPrice);
		while (salesInfo.itemPrice < 0.1)
		{
			printf("Invalid input... Pls enter again : ");
			scanf("%lf", &salesInfo.itemPrice);
		}

		salesInfo.comission = (salesInfo.itemPrice * salesInfo.itemQuantity) * rate;


		fwrite(&salesInfo, sizeof(salesInfo), 1, salesWb);


		rewind(stdin);
		printf("\nContinue to add sales ??(y = yes,n = no) : ");
		scanf("%s", &addMore);

	} while (addMore == 'y' || addMore == 'Y');

	fclose(salesWb);

	return salesMain();
}

int searchSales()
{
	Info salesInfo;
	char addMore, sSales[30];

	//file
	FILE* salesWb;
	salesWb = fopen("sales.bin", "rb");

	if (salesWb == NULL)
	{
		printf("ERROR");
		exit(-1);
	}
	//Search sales menu
	printf("\n\t\t\t\tSearch Sales");
	printf("\n===============================================================================================================\n");
	//Display sales order ID in history only
	fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	while (!feof(salesWb))
	{
		printf("%s\t\t", salesInfo.salesIDinfo.ID);
		fread(&salesInfo, sizeof(salesInfo), 1, salesWb);

	}
	fclose(salesWb);

	do
	{
		FILE* salesAb;
		salesAb = fopen("sales.bin", "rb");
		rewind(stdin);
		printf("\nEnter the Sales Order ID that you wish to search (MonthDate.Num) : ");
		scanf("%s", &sSales);
		//Display the one we wnat to search
		printf("\nSales Order Id\t\tMember ID\tUpline ID\tItem Code\tItem Quantity\tItem Price\tComission");
		printf("\n................................................................................................................");

		fread(&salesInfo, sizeof(salesInfo), 1, salesAb);
		while (!feof(salesAb))
		{
			if (strcmp(salesInfo.salesIDinfo.ID, sSales) != 0)
			{

			}

			else
			{
				printf("\n%s\t\t", salesInfo.salesIDinfo.ID);
				printf("%s\t\t", salesInfo.salesIDinfo.memberID);
				printf("%s\t\t", salesInfo.salesIDinfo.uplineID);
				printf("%s\t\t", salesInfo.itemCode);
				printf("%d\t\t%.2lf", salesInfo.itemQuantity, salesInfo.itemPrice);
				printf("\t\t%.2lf", salesInfo.comission);

				break;
				fclose(salesAb);
			}
			fread(&salesInfo, sizeof(salesInfo), 1, salesAb);


		}
		rewind(stdin);
		printf("\nDo you wish to search for other sales ?? (y = yes,n = no) : ");
		scanf("%s", &addMore);

	} while (addMore == 'y' || addMore == 'Y');

	return salesMain();

}

int modifySales()
{
	Info salesInfo;
	char addMore, mSales[30], mMID[20], mUP[20], mICode[20], promo[2] = "N";
	double rate = 0;
	double mIP = 0,mC=0;
	int mType, mQuantity = 0;

	FILE* salesWb;
	salesWb = fopen("sales.bin", "rb");
	//Modify sales menu
	printf("\n\t\t\t\tModify Sales");
	printf("\n===============================================================================================================\n");

	//Display sales order ID in history only
	fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	while (!feof(salesWb))
	{
		printf("%s\t\t", salesInfo.salesIDinfo.ID);
		fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	}
	fclose(salesWb);

	do
	{
		rewind(stdin);
		printf("\nEnter the Sales Order ID that you wish to modify (MonthDate.Num): ");
		scanf("%s", &mSales);

		FILE* salesAb;
		salesAb = fopen("sales.bin", "rb");

		//display the content so that we can see what we wnat to modify 
		printf("\n\nSales Order ID\tMember ID\tUpline ID\tItem Code\tItem Quantity\tItem Price\tComission");
		while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
		{
			if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
			{

			}
			else
			{
				printf("\n%s\t", salesInfo.salesIDinfo.ID);
				printf("%s\t\t", salesInfo.salesIDinfo.memberID);
				printf("%s\t\t", salesInfo.salesIDinfo.uplineID);
				printf("%s\t\t", salesInfo.itemCode);
				printf("%d\t\t%.2lf", salesInfo.itemQuantity, salesInfo.itemPrice);
				printf("\t\t%.2lf", salesInfo.comission);
			}
		}
		fclose(salesAb);

		printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
		printf("\n1.Member ID");
		printf("\n2.Upline ID");
		printf("\n3.Item Code");
		printf("\n4.Item Quantity");
		printf("\n5.Item Price");
		printf("\nEnter any key to modify other sales....");

		//file
		FILE* sales2Wb;
		salesAb = fopen("sales.bin", "rb");
		sales2Wb = fopen("sales2.bin", "wb");
		rewind(stdin);
		printf("\nSelect what you wish to modify within the sales :");
		scanf("%d", &mType);

		//key in new data into a new file 
		switch (mType)
		{
		case 1:
			rewind(stdin);

			while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
				}
				else
				{
					printf("\nEnter the new Member ID you wish to change : ");
					scanf(" %s", mMID);
					strcpy(salesInfo.salesIDinfo.memberID, mMID);
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
					printf("DONE !!!!!!!\n");
				}
			}
			break;

		case 2:
			rewind(stdin);
			while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
				}
				else
				{
					printf("\nEnter the new Upline ID you wish to change : ");
					scanf(" %s", mUP);
					strcpy(salesInfo.salesIDinfo.uplineID, mUP);
					if (strcmp(salesInfo.salesIDinfo.uplineID, promo) != 0)
						rate = 0.05;
					else
						rate = 0;
					mC = (salesInfo.itemQuantity * salesInfo.itemPrice) * rate;
					salesInfo.comission = mC;
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
					printf("DONE !!!!!!!\n");
				}
			}
			break;

		case 3:
			rewind(stdin);
			displayStockAtSales();
			while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
				}
				else
				{
					printf("\nEnter the new Item Code you wish to change : ");
					scanf(" %s", mICode);
					strcpy(salesInfo.itemCode, mICode);
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
					printf("DONE !!!!!!!\n");
				}
			}
			break;

		case 4:
			rewind(stdin);
			while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
				}
				else
				{
					printf("\nEnter the new Item Quantity you wish to change : ");
					scanf(" %d", &mQuantity);
					salesInfo.itemQuantity = mQuantity;
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
					printf("DONE !!!!!!!\n");
				}
			}
			break;

		case 5:
			rewind(stdin);
			while (fread(&salesInfo, sizeof(salesInfo), 1, salesAb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, mSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
				}
				else
				{
					printf("\nEnter the new Item price you wish to change : ");
					scanf(" %lf", &mIP);
					salesInfo.itemPrice = mIP;
					fwrite(&salesInfo, sizeof(salesInfo), 1, sales2Wb);
					printf("DONE !!!!!!!\n");
				}
			}
			break;

		default:
		{
			return modifySales();
		}
		break;
		}
		fclose(salesAb);
		fclose(sales2Wb);
		//remove the old file and rename the new one same the old
		remove("sales.bin");
		rename("sales2.bin", "sales.bin");


		rewind(stdin);
		printf("\nDo you wish to modify other sales ??(y = yes,n = no) : ");
		scanf("%s", &addMore);

	} while (addMore == 'y' || addMore == 'Y');

	return salesMain();

}

int displaySales()
{
	Info salesInfo;
	//file
	FILE* salesWb;
	salesWb = fopen("sales.bin", "rb");

	if (salesWb == NULL)
	{
		printf("ERROR");
		exit(-1);
	}


	printf("\n\t\t\t\tSales Display");
	printf("\n===============================================================================================================");
	printf("\nSales Order Id\t\tMember ID\tUpline ID\tItem Code\tItem Quantity\tItem Price\tComission");

	fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	while (!feof(salesWb))
	{
		printf("\n%s\t\t", salesInfo.salesIDinfo.ID);
		printf("%s\t\t", salesInfo.salesIDinfo.memberID);
		printf("%s\t\t", salesInfo.salesIDinfo.uplineID);
		printf("%s\t\t", salesInfo.itemCode);
		printf("%d\t\t%.2lf", salesInfo.itemQuantity, salesInfo.itemPrice);
		printf("\t\t%.2lf", salesInfo.comission);

		fread(&salesInfo, sizeof(salesInfo), 1, salesWb);

	}
	fclose(salesWb);
	return salesMain();
}

int deleteSales()
{
	Info salesInfo;
	char addMore, dSales[5], dALLorNo;
	//file
	FILE* salesDNew, * salesWb;
	salesWb = fopen("sales.bin", "rb");
	salesDNew = fopen("sales2.bin", "wb");

	if (salesDNew == NULL)
	{
		printf("ERROR");
		exit(-1);
	}


	printf("\n\t\t\t\tDelete Sales");
	printf("\n===============================================================================================================\n");
	//Display sales order ID in history only
	fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	while (!feof(salesWb))
	{
		printf("%s\t\t", salesInfo.salesIDinfo.ID);
		fread(&salesInfo, sizeof(salesInfo), 1, salesWb);
	}
	fclose(salesWb);
	salesWb = fopen("sales.bin", "rb");
	fread(&salesInfo, sizeof(salesInfo), 1, salesDNew);

	do
	{
		rewind(stdin);
		printf("\nDo you wish to delete all sales (Y/N) : ");
		scanf(" %s", &dALLorNo);

		switch (dALLorNo)
		{
			//Delete all data by remove the old file and rename the new one same the old
		case 'y':
		case 'Y':
		{
			fclose(salesWb);
			fclose(salesDNew);
			remove("sales.bin");
			rename("sales2.bin", "sales.bin");
			return salesMain();
		}
		case 'n':
		case 'N':
		{
			//delete only selected row
			rewind(stdin);
			printf("\nEnter Sales Order ID of the sales you wish to delete : ");
			scanf("%s", &dSales);
			//copy other not related data to the new file but not the one that wish to delete
			while (fread(&salesInfo, sizeof(salesInfo), 1, salesWb) != 0)
			{
				if (strcmp(salesInfo.salesIDinfo.ID, dSales) != 0)
				{
					fwrite(&salesInfo, sizeof(salesInfo), 1, salesDNew);
				}

			}
		}
		break;

		default:
		{
			printf("Invalid Input (Y/N) : ");
			return dALLorNo;
		}
		}
		fclose(salesWb);
		fclose(salesDNew);
		//remove the old file and rename the new one same the old
		remove("sales.bin");
		rename("sales2.bin", "sales.bin");

		printf("\nDo you wish to delete other sales ?? (y = yes,n = no) : ");
		scanf("%s", &addMore);
	} while (addMore == 'y' || addMore == 'Y');
	return salesMain();

}

int salesReport()
{
	Info salesInfo;
	char addMore;
	int tSales = 0;
	double tComission = 0;

	FILE* salesRb;
	salesRb = fopen("sales.bin", "rb");

	if (salesRb == NULL)
	{
		printf("ERROR");
		exit(-1);
	}

	//show the total item, quantity, price of the sales made
	printf("\n\t\t\t\tSales Report");
	printf("\n===============================================================================================================");
	printf("\nItem Code\tItem Quantity\tItem Price");

	fread(&salesInfo, sizeof(salesInfo), 1, salesRb);
	while (!feof(salesRb))
	{
		printf("\n%s\t\t", salesInfo.itemCode);
		printf("%d\t\t%.2lf", salesInfo.itemQuantity, salesInfo.itemPrice);
		fread(&salesInfo, sizeof(salesInfo), 1, salesRb);
		tSales += 1;
		tComission += salesInfo.comission;
	}


	printf("\n--------------------------------------------------------------------------------------------------------------");
	printf("\nTotal Sales Order\t\tTotal Comission");
	//show the total number of sales made and total comission given to the member
	printf("\n%d\t\t\t\t%.2lf", tSales, tComission);
	fclose(salesRb);
	return salesMain();
}


//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//
//---------------------------------------------------------------Sales Module ---------------------------------------------------------------//




//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//






//Main functions
void stockNavigation()
{
	//File declaration
	FILE* stockptrbW, * stockptrbR;
	stockptrbW = fopen("stocks.bin", "ab");
	stockptrbR = fopen("stocks.bin", "rb");

	//Stucture variables declaration 
	StockInfo stock = { 0, 0, 0, 0, 0, 0 };

	//Menu
	fclose(stockptrbW);
	fclose(stockptrbR);
	menuSelection(stock, stockptrbW, stockptrbR);

}


//Menu Functions
int menuSelection(StockInfo stock, FILE* stockWrite, FILE* stockRead)
{

	//Data types variables
	int menuDete = 0;



	//Menu selectiond
	printf("=======================================================================================================================\n");
	printf("\t\t\t\t\t  Stock Information Selection\n");
	printf("=======================================================================================================================\n");
	printf("1. Add stock record\n");
	printf("2. Search for stock record\n");
	printf("3. Modify the stock record\n");
	printf("4. Display the stock record\n");
	printf("5. Delete stock record\n");
	printf("6. A summary report for the stock records\n");
	printf("7. Exit back to navigation panel\n");
	printf("8. Exit\n");
	printf("Select the options above (1, 2, 3...) => ");
	scanf("%d", &menuDete);


	//After selecting the options , a switch statements to execute certain functions
	switch (menuDete)
	{
	case 1:
		addStock(stock, stockWrite, stockRead);
		break;
	case 2:
		searchStock(stock, stockWrite, stockRead);
		break;
	case 3:
		modifyStock(stock, stockWrite, stockRead);
		break;
	case 4:
		displayStock(stock, stockWrite, stockRead);
		break;
	case 5:
		deleteStock(stock, stockWrite, stockRead);
		break;
	case 6:
		stockSummary(stock, stockWrite, stockRead);
		break;
	case 7:
		navigation();
		break;
	case 8:
		printf("Goodbye! Have a nice day!");
		break;
	default:
		printf("Invalid input!");
		break;
	}
	return 0;
};



//Add stock functions
int addStock(StockInfo addStock, FILE* stockWrite, FILE* stockRead)
{
	//Variable
	int totalRecords;
	char determinant;
	char repeatDete;

	//Header
	printf("=========================================\n");
	printf("\tAdd stock records\n");
	printf("=========================================\n");

	//Record the total records wanted to input by users
	//Loop for total amount of records 
	do
	{
		stockWrite = fopen("stocks.bin", "ab");
		stockRead = fopen("stocks.bin", "rb");

		if (stockWrite == NULL || stockRead == NULL)
		{
			printf("Unable to open the file, please try again!");
			exit(-1);
		}

		//Add Item ID
		printf("Please insert the item ID (WMD335) => ");
		scanf(" %s", addStock.itemID);


		//Add Item Description
		printf("Please insert the item description (Vitamin C) => ");
		scanf(" %[^\n]", addStock.itemDesc);


		//Add Item Price
		printf("Please insert the item price (10, 20.30, 30.10...) => ");
		scanf("%lf", &addStock.itemPrice);
		while (addStock.itemPrice < 0)
		{
			printf("Incorrect input! (10, 20.30, 30.10...) =>");
			scanf("%lf", &addStock.itemPrice);
		}


		//Add Item Quantity
		printf("Please insert the item quantity (10, 20, 30...)  => ");
		scanf("%d", &addStock.itemQuantity);
		while (addStock.itemQuantity < 0)
		{
			printf("Incorrect input! (10, 20, 30...) =>");
			scanf("%d", &addStock.itemQuantity);
		}


		//Add Reorder Quantity
		printf("Please insert the reoder quantity (10, 20, 30...)  => ");
		scanf("%d", &addStock.reorderQuantity);
		while (addStock.reorderQuantity < 0)
		{
			printf("Incorrect input! (10, 20, 30...) =>");
			scanf("%d", &addStock.reorderQuantity);
		}

		//Add supplier name
		printf("Please insert the supplier name (Setia Betia Bhd) => ");
		scanf(" %[^\n]", addStock.supplierName);

		fwrite(&addStock, sizeof(addStock), 1, stockWrite);
		printf("Add more records?(Y = Yes, N = No) => ");
		scanf(" %c", &repeatDete);
		fclose(stockWrite);
		fclose(stockRead);
	} while (repeatDete == 'Y' || repeatDete == 'y');




	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(addStock, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}

	return 0;
};



//Search stock functions
int searchStock(StockInfo searchStock, FILE* stockWrite, FILE* stockRead)
{
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	if (stockWrite == NULL || stockRead == NULL)
	{
		printf("Unable to open the file, please try again!");
		exit(-1);
	}

	//Variable Declaration
	char determinant; //Determinant for menu access
	int selection; //Determinant for selection
	char itemDete[20]; //Input for the item ID
	int errorDete = 0;


	//Header
	printf("=========================================\n");
	printf("\Search stock records\n");
	printf("=========================================\n");
	printf("You can search through the records with 3 ways\n");
	printf("1.Item ID\n");
	printf("2.Item Description\n");
	printf("3.Supplier Name\n");
	printf("Enter your selection => ");
	scanf("%d", &selection);


	switch (selection)
	{
		//Case 1 : Search through item ID
	case 1:

		printf("Search the item records through the Item ID => ");
		scanf(" %s", itemDete);

		while (fread(&searchStock, sizeof(StockInfo), 1, stockRead) != 0)
		{
			if (strcmp(searchStock.itemID, itemDete) != 0)
			{

			}
			else
			{
				errorDete = 1;
				fclose(stockWrite);
				fclose(stockRead);
				determinant = searchStockID(searchStock, stockWrite, stockRead, itemDete);
			}
		}

		if (errorDete == 0)
		{
			printf("Item ID not found!\n");
			fclose(stockWrite);
			fclose(stockRead);
			menuSelection(searchStock, stockWrite, stockRead);
		}
		break;
		//Case 2 : Search through item description
	case 2:

		printf("Search the item records through the Item Description => ");
		scanf(" %[^\n]", itemDete);

		while (fread(&searchStock, sizeof(StockInfo), 1, stockRead) != 0)
		{
			if (strcmp(searchStock.itemDesc, itemDete) != 0)
			{

			}
			else
			{
				errorDete = 1;
				fclose(stockWrite);
				fclose(stockRead);
				determinant = searchStockDesc(searchStock, stockWrite, stockRead, itemDete);
			}
		}

		if (errorDete == 0)
		{
			printf("Item Description not found!");
			fclose(stockWrite);
			fclose(stockRead);
			menuSelection(searchStock, stockWrite, stockRead);
			return 0;
		}
		break;

		//Case 3 : Search through item supplier name
	case 3:
		printf("Search the item records through the Item Supplier Name => ");
		scanf(" %[^\n]", itemDete);

		while (fread(&searchStock, sizeof(StockInfo), 1, stockRead) != 0)
		{
			if (strcmp(searchStock.supplierName, itemDete) != 0)
			{

			}
			else
			{
				errorDete = 1;
				fclose(stockWrite);
				fclose(stockRead);
				determinant = searchStockSupplier(searchStock, stockWrite, stockRead, itemDete);
			}
		}

		if (errorDete == 0)
		{
			printf("Item Supplier Name not found!");
			fclose(stockWrite);
			fclose(stockRead);
			menuSelection(searchStock, stockWrite, stockRead);
			return 0;
		}
		break;

	default:
		//Validation for wrong input
		printf("Invalid Input! Please try again!\n");
		fclose(stockWrite);
		fclose(stockRead);
		menuSelection(searchStock, stockWrite, stockRead);
		break;
	}


	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(searchStock, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}

	return 0;
};



//**Search through item ID 
char searchStockID(StockInfo searchStockID, FILE* stockWrite, FILE* stockRead, char itemIds[20])
{
	//Reopen the file to get updated data
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	//Variable Declaration
	int errorDete = 0; //Determinant for the error message
	char determinant; //Determinant whether return menu or not

	//Found the items , start to list out the items.
	printf("\t\t\t\t\t\tStock Records\n");
	printf("==================================================================================================================\n");
	printf("*Item ID\tItem Description\tItem Price\tItem Quantity\tReorder Quantity\tSupplier Name\n");
	printf("==================================================================================================================\n");

	//Iteration to list out the items.
	while (fread(&searchStockID, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(searchStockID.itemID, itemIds) != 0)
		{

		}
		else
		{
			printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", searchStockID.itemID, searchStockID.itemDesc, searchStockID.itemPrice, searchStockID.itemQuantity, searchStockID.reorderQuantity, searchStockID.supplierName);
		}
	}


	//Close the files
	fclose(stockWrite);
	fclose(stockRead);

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N= No) => ");
	scanf(" %c", &determinant);

	return determinant;
}


//**Search through item description 
char searchStockDesc(StockInfo searchStockDes, FILE* stockWrite, FILE* stockRead, char itemDescription[20])
{
	//Reopen the files to get updated data
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	//Variable Declaration
	int errorDete = 0; //Determinant for the error message
	char determinant; //Determinant whether return menu or not

	//Found the items , start to list out the items.
	printf("\t\t\t\t\t\tStock Records\n");
	printf("==================================================================================================================\n");
	printf("Item ID\t\t*Item Description\tItem Price\tItem Quantity\tReorder Quantity\tSupplier Name\n");
	printf("==================================================================================================================\n");

	//Iteration to list out the items.
	while (fread(&searchStockDes, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(searchStockDes.itemDesc, itemDescription) == 0)
		{
			errorDete = 1;
			//Print out the items details
			printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", searchStockDes.itemID, searchStockDes.itemDesc, searchStockDes.itemPrice, searchStockDes.itemQuantity, searchStockDes.reorderQuantity, searchStockDes.supplierName);
		}
	}


	//Close the files
	fclose(stockWrite);
	fclose(stockRead);

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No)  => ");
	scanf(" %c", &determinant);

	return determinant;
}

//**Search through supplier name 
char searchStockSupplier(StockInfo searchStockSup, FILE* stockWrite, FILE* stockRead, char itemSupplierName[20])
{
	//Reopen the files to get updated data
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	//Variable Declaration
	int errorDete = 0; //Determinant for the error message
	char determinant; //Determinant whether return menu or not


	//Found the items , start to list out the supplier name.
	printf("\t\t\t\t\t\tStock Records\n");
	printf("==================================================================================================================\n");
	printf("Item ID\t\tItem Description\tItem Price\tItem Quantity\tReorder Quantity\t*Supplier Name\n");
	printf("==================================================================================================================\n");

	//Iteration to list out the supplier name.
	while (fread(&searchStockSup, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(searchStockSup.supplierName, itemSupplierName) == 0)
		{
			errorDete = 1;
			//Print out the items details
			printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", searchStockSup.itemID, searchStockSup.itemDesc, searchStockSup.itemPrice, searchStockSup.itemQuantity, searchStockSup.reorderQuantity, searchStockSup.supplierName);
		}
	}

	//Close the files
	fclose(stockWrite);
	fclose(stockRead);

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	return determinant;
}


//Modify the stock records
int modifyStock(StockInfo modifyStock, FILE* stockWrite, FILE* stockRead)
{
	//Declare a buffer file to replace the old and modified data to it.
	FILE* stockWrite2;
	stockWrite2 = fopen("stocks2.bin", "wb");
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	//Validation check for the files
	if (stockWrite2 == NULL || stockWrite == NULL || stockRead == NULL)
	{
		printf("Unable to open the files");
		exit(-1);
	}

	//Variable Declaration
	char itemDete[20]; //Input for the item Desc
	int errorDete = 0; //Determinant for the error message
	int modifyDete = 0; //Determinant for the modify selection
	char determinant; //Determinant whether return to menu or not

	//Header
	printf("=========================================\n");
	printf("\Modify stock records\n");
	printf("=========================================\n");
	printf("In this section, you can find the records using the ID \n");
	//Enter the item ID 
	printf("Enter the Item ID you wish to modify => ");
	scanf(" %s", &itemDete);

	//Selection for the attributes wished to change
	printf("List of Selection: \n");
	printf("1.Item Description\n");
	printf("2.Item Price\n");
	printf("3.Item Quantity\n");
	printf("4.Item Reorder Quantity\n");
	printf("5.Item Supplier Namen\n");
	printf("Select the attributes you wish to modify => ");
	scanf("%d", &modifyDete);

	//Validation check for selection
	while (modifyDete < 1 || modifyDete > 5)
	{
		printf("Incorrect Input! Please try again!\n");
		printf("Select the attribute you wish to modify => ");
		scanf("%d", &modifyDete);
	}

	//Determine the respective functions to call, return a determinant to determine whether back to menu or not
	switch (modifyDete)
	{
	case 1:
		//Change the item description
		determinant = modifyItemDesc(modifyStock, stockWrite, stockWrite2, stockRead, itemDete);
		break;
	case 2:
		//Change the item price
		determinant = modifyItemPrice(modifyStock, stockWrite, stockWrite2, stockRead, itemDete);
		break;
	case 3:
		//Change the item quantity
		determinant = modifyItemQuantity(modifyStock, stockWrite, stockWrite2, stockRead, itemDete);
		break;
	case 4:
		//Change the item reorder quantity
		determinant = modifyItemRe(modifyStock, stockWrite, stockWrite2, stockRead, itemDete);
		break;
	case 5:
		//Change the item reorder quantity
		determinant = modifyItemSupplier(modifyStock, stockWrite, stockWrite2, stockRead, itemDete);
		break;
	}

	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(modifyStock, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}

	return 0;
}

//*Modify the stock item description
char modifyItemDesc(StockInfo modifyStockDesc, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20])
{

	//Variable declaration
	char determinant; //Determinant wheter return menu or not
	int errorDete = 0; //Determinant for error message
	char replaceDesc[30]; //Replacement variable for new item description


	//Read through the old files and write the data and modified data to new files.
	while (fread(&modifyStockDesc, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(modifyStockDesc.itemID, itemIds) != 0)
		{
			//Copy the exisiting records to the new files
			fwrite(&modifyStockDesc, sizeof(StockInfo), 1, stockWrite2);
		}
		else
		{
			//If the item ID is found , replace the existing description with the new one and copy it back to the new files.
			errorDete = 1;
			printf("Current item description for relevant stock record :%s\n", modifyStockDesc.itemDesc);
			printf("Enter the new item description you wish to replace => ");
			scanf(" %[^\n]", replaceDesc);
			strcpy(modifyStockDesc.itemDesc, replaceDesc);
			fwrite(&modifyStockDesc, sizeof(StockInfo), 1, stockWrite2);
			printf("Done!\n");
		}
	}

	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockWrite);
		fclose(stockWrite2);
		fclose(stockRead);
		menuSelection(modifyStockDesc, stockWrite, stockRead);
		return 0;
	}

	//Close the files, remove the old stocks file and replace the new stocks file.
	fclose(stockWrite);
	fclose(stockWrite2);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}

//*Modify the stock item price
char modifyItemPrice(StockInfo modifyStockPrice, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20])
{

	//Variable declaration
	char determinant; //Determinant wheter return menu or not
	int errorDete = 0; //Determinant for error message
	double replacePrice; //Replacement variable for new item description


	//Read through the old files and write the data and modified data to new files.
	while (fread(&modifyStockPrice, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(modifyStockPrice.itemID, itemIds) != 0)
		{
			//Copy the exisiting records to the new files
			fwrite(&modifyStockPrice, sizeof(StockInfo), 1, stockWrite2);
		}
		else
		{
			//If the item ID is found , replace the existing price with the new one and copy it back to the new files.
			errorDete = 1;
			printf("Current item price for relevant stock record :%.2lf\n", modifyStockPrice.itemPrice);
			printf("Enter the new item price you wish to replace => ");
			scanf("%lf", &replacePrice);
			modifyStockPrice.itemPrice = replacePrice;
			fwrite(&modifyStockPrice, sizeof(StockInfo), 1, stockWrite2);
			printf("Done!\n");
		}
	}

	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockWrite);
		fclose(stockWrite2);
		fclose(stockRead);
		menuSelection(modifyStockPrice, stockWrite, stockRead);

		return 0;
	}

	//Close the files, remove the old stocks file and replace the new stocks file.
	fclose(stockWrite);
	fclose(stockWrite2);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}

//*Modify the stock item quantity
char modifyItemQuantity(StockInfo modifyStockQuan, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20])
{
	//Variable declaration
	char determinant; //Determinant wheter return menu or not
	int errorDete = 0; //Determinant for error message
	int replaceQuan; //Replacement variable for new item description


	//Read through the old files and write the data and modified data to new files.
	while (fread(&modifyStockQuan, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(modifyStockQuan.itemID, itemIds) != 0)
		{
			//Copy the exisiting records to the new files
			fwrite(&modifyStockQuan, sizeof(StockInfo), 1, stockWrite2);
		}
		else
		{
			//If the item ID is found , replace the existing price with the new one and copy it back to the new files.
			errorDete = 1;
			printf("Current item price for relevant stock record :%d\n", modifyStockQuan.itemQuantity);
			printf("Enter the new item price you wish to replace => ");
			scanf("%d", &replaceQuan);
			modifyStockQuan.itemQuantity = replaceQuan;
			fwrite(&modifyStockQuan, sizeof(StockInfo), 1, stockWrite2);
			printf("Done!\n");
		}
	}

	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockWrite);
		fclose(stockWrite2);
		fclose(stockRead);
		menuSelection(modifyStockQuan, stockWrite, stockRead);
		return 0;
	}

	//Close the files, remove the old stocks file and replace the new stocks file.
	fclose(stockWrite);
	fclose(stockWrite2);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}


//*Modify the stock item reorder quantity
char modifyItemRe(StockInfo modifyStockReorder, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20])
{
	//Variable declaration
	char determinant; //Determinant wheter return menu or not
	int errorDete = 0; //Determinant for error message
	int replaceRe; //Replacement variable for new item description


	//Read through the old files and write the data and modified data to new files.
	while (fread(&modifyStockReorder, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(modifyStockReorder.itemID, itemIds) != 0)
		{
			//Copy the exisiting records to the new files
			fwrite(&modifyStockReorder, sizeof(StockInfo), 1, stockWrite2);
		}
		else
		{
			//If the item ID is found , replace the existing price with the new one and copy it back to the new files.
			errorDete = 1;
			printf("Current item price for relevant stock record :%d\n", modifyStockReorder.reorderQuantity);
			printf("Enter the new item price you wish to replace => ");
			scanf("%d", &replaceRe);
			modifyStockReorder.reorderQuantity = replaceRe;
			fwrite(&modifyStockReorder, sizeof(StockInfo), 1, stockWrite2);
			printf("Done!\n");
		}
	}

	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockWrite);
		fclose(stockWrite2);
		fclose(stockRead);
		menuSelection(modifyStockReorder, stockWrite, stockRead);
		return 0;
	}

	//Close the files, remove the old stocks file and replace the new stocks file.
	fclose(stockWrite);
	fclose(stockWrite2);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}


//*Modify the stock item supplier name
char modifyItemSupplier(StockInfo modifyStockSupN, FILE* stockWrite, FILE* stockWrite2, FILE* stockRead, char itemIds[20])
{
	//Variable declaration
	char determinant; //Determinant wheter return menu or not
	int errorDete = 0; //Determinant for error message
	char replaceSup[30]; //Replacement variable for new item description


	//Read through the old files and write the data and modified data to new files.
	while (fread(&modifyStockSupN, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(modifyStockSupN.itemID, itemIds) != 0)
		{
			//Copy the exisiting records to the new files
			fwrite(&modifyStockSupN, sizeof(StockInfo), 1, stockWrite2);
		}
		else
		{
			//If the item ID is found , replace the existing description with the new one and copy it back to the new files.
			errorDete = 1;
			printf("Current item description for relevant stock record :%s\n", modifyStockSupN.supplierName);
			printf("Enter the new item description you wish to replace => ");
			scanf(" %[^\n]", replaceSup);
			strcpy(modifyStockSupN.supplierName, replaceSup);
			fwrite(&modifyStockSupN, sizeof(StockInfo), 1, stockWrite2);
			printf("Done!\n");
		}
	}

	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockWrite);
		fclose(stockWrite2);
		fclose(stockRead);
		menuSelection(modifyStockSupN, stockWrite, stockRead);
		return 0;
	}

	//Close the files, remove the old stocks file and replace the new stocks file.
	fclose(stockWrite);
	fclose(stockWrite2);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}

//Display all the stock records
int displayStock(StockInfo displayStock, FILE* stockWrite, FILE* stockRead)
{

	//File open
	stockRead = fopen("stocks.bin", "rb");

	//Variable
	char determinant; //Determinant for menu

	//Validation for stock records
	if (fread(&displayStock, sizeof(StockInfo), 1, stockRead) == 0)
	{
		printf("No stock records here!");
		return 0;
	}

	fclose(stockRead);

	//Reopen again to resest the file
	stockRead = fopen("stocks.bin", "rb");

	//Header
	printf("======================================\n");
	printf("\tDisplay stock records\n");
	printf("======================================\n");
	printf("==================================================================================================================\n");
	printf("Item ID\t\tItem Description\tItem Price\tItem Quantity\tReorder Quantity\tSupplier Name\n");
	printf("==================================================================================================================\n");

	//Iteration to list out the items.
	while (fread(&displayStock, sizeof(StockInfo), 1, stockRead) != 0)
	{
		//Print out the items details
		printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", displayStock.itemID, displayStock.itemDesc, displayStock.itemPrice, displayStock.itemQuantity, displayStock.reorderQuantity, displayStock.supplierName);
	}

	fclose(stockRead);


	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(displayStock, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}


	return 0;
}


//Delete stock from stock records
int deleteStock(StockInfo deleteStock, FILE* stockWrite, FILE* stockRead)
{
	FILE* stockDelete;
	stockDelete = fopen("stocks3.bin", "wb");
	stockRead = fopen("stocks.bin", "rb");

	//Variable declaration
	int errorDete = 0; //Determinant for error message
	int deleteDete = 0; //Determinant for delete options
	char determinant; //Determinant wheter return menu or not
	char deleteRow[20]; //Replacement variable for new item description


	//Header
	printf("======================================\n");
	printf("\Delete stock records\n");
	printf("======================================\n");
	printf("You can select 2 ways to delete the stock records :\n");
	printf("1. Delete row by row with respective Item ID\n");
	printf("2. DELETE ALL THE STOCK RECORDS (CAREFUL!!!!!!!)\n");
	printf("Select your options (1, 2) => ");
	scanf("%d", &deleteDete);

	switch (deleteDete)
	{
	case 1:
		//Delete row by row
		determinant = deleteStockRow(deleteStock, stockWrite, stockDelete, stockRead);
		break;
	case 2:
		//Delete all
		determinant = deleteStockAll(stockDelete, stockRead);
		break;
	}


	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(deleteStock, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}

	return 0;
}

//*Delete row by row
int deleteStockRow(StockInfo deleteStockRow, FILE* stockWrite, FILE* stockDelete, FILE* stockRead)
{
	FILE* showRecord;
	showRecord = fopen("stocks3.bin", "rb");

	//Variable declaration
	char deleteRow[20]; //Determinant for Item ID you wish to delete 
	int errorDete = 0; //Determinant for error message
	char determinant; //Determinant for menu 


	printf("The stock records you wish to delete by Item ID (WMD334) => ");
	scanf(" %s", &deleteRow);

	//Write the data except the compatible one.	
	while (fread(&deleteStockRow, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (strcmp(deleteStockRow.itemID, deleteRow) != 0)
		{
			fwrite(&deleteStockRow, sizeof(StockInfo), 1, stockDelete);
		}
		else
		{
			errorDete = 1;
		}
	}


	//Validation check for item ID
	if (errorDete == 0)
	{
		printf("Item ID not found!\n");
		fclose(stockDelete);
		fclose(stockRead);
		menuSelection(deleteStockRow, stockWrite, stockRead);
		return 0;
	}

	fclose(stockDelete);
	fclose(stockRead);

	if (fread(&deleteStockRow, sizeof(StockInfo), 1, showRecord) != 0)
	{
		//Validation
		printf("\n\nNEW STOCK RECORDS\n");
		printf("==================================================================================================================\n");
		printf("Item ID\t\tItem Description\tItem Price\tItem Quantity\tReorder Quantity\tSupplier Name\n");
		printf("==================================================================================================================\n");
	}


	fclose(showRecord);
	//Reopen again
	showRecord = fopen("stocks3.bin", "rb");

	while (fread(&deleteStockRow, sizeof(StockInfo), 1, showRecord) != 0)
	{
		//Print out the items details
		printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", deleteStockRow.itemID, deleteStockRow.itemDesc, deleteStockRow.itemPrice, deleteStockRow.itemQuantity, deleteStockRow.reorderQuantity, deleteStockRow.supplierName);
	}

	fclose(showRecord);
	remove("stocks.bin");
	rename("stocks3.bin", "stocks.bin");


	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	return determinant;
}

//*Delete all the stock records
int deleteStockAll(FILE* stockDelete, FILE* stockRead)
{

	char determinant; //Determinant for menu


	fclose(stockDelete);
	fclose(stockRead);
	remove("stocks.bin");
	rename("stocks3.bin", "stocks.bin");
	printf("ALL RECORDS HAVE BEEN DELETED!\n");

	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	return determinant;
}



//SUMMARY REPORT FOR THE STOCKS RECORDS
int stockSummary(StockInfo stockSum, FILE* stockWrite, FILE* stockRead)
{
	stockWrite = fopen("stocks.bin", "ab");
	stockRead = fopen("stocks.bin", "rb");

	if (stockWrite == NULL || stockRead == NULL)
	{
		printf("Unable to open the files.");
		return -1;
	}

	//Variable declaration 
	int sumSelect;
	char determinant;

	printf("========================================================================================================================\n");
	printf("\t\t\t\t\t\tStock Report\n");
	printf("========================================================================================================================\n");
	printf("Types of summary report: \n");
	printf("1.Total stock quantity report\n");
	printf("2.Invetory Reorder Report\n");
	printf("Please insert your selection => ");
	scanf("%d", &sumSelect);

	switch (sumSelect)
	{
	case 1:
		determinant = quanReport(stockSum, stockWrite, stockRead);
		;		break;
	case 2:
		determinant = orderReport(stockSum, stockWrite, stockRead);
		break;
	}


	//IF Y return back to menu
	if (determinant == 'Y' || determinant == 'y')
	{
		//Close the files , to get updated data, and access again to the menu.
		menuSelection(stockSum, stockWrite, stockRead);
	}
	//Exit if other than Y.
	else
	{
		return 0;
	}

	return 0;

}


//*Stock quantity summary report
char quanReport(StockInfo quanSum, FILE* stockWrite, FILE* stockRead)
{
	//Variable declaration
	int determinant; //Determinant for menu
	int totalStocks = 0; // Total for stocks
	int countTotal = 0; // Total for all the records

	//Validation check 
	if (fread(&quanSum, sizeof(StockInfo), 1, stockRead) == 0)
	{
		printf("No stock records!");
		return -2;
	}
	fclose(stockRead);

	//Header
	printf("========================================================================================================================\n");
	printf("\t\t\t\t\t\tStock Report\n");
	printf("========================================================================================================================\n");
	printf("Here the summary report for the total quantity of stocks avaiable.\n\n");


	//Reopen the files
	stockRead = fopen("stocks.bin", "rb");

	//Print out the report

	while (fread(&quanSum, sizeof(StockInfo), 1, stockRead) != 0)
	{
		totalStocks += quanSum.itemQuantity;
		countTotal++;
	}


	printf("============================================||");
	printf("\n\tTOTAL RECORDS IN INVENTORY\t    ||");
	printf("\n\t\t    %d\t\t\t    ||", countTotal);
	printf("\n============================================||\n");
	printf("============================================||");
	printf("\n\tTOTAL STOCKS IN INVENTORY\t    ||");
	printf("\n\t\t    %d\t\t\t    ||", totalStocks);
	printf("\n============================================||\n");


	fclose(stockWrite);
	fclose(stockRead);
	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);
	return determinant;
}

//*Inventory Reorder Report
char orderReport(StockInfo reOrder, FILE* stockWrite, FILE* stockRead)
{
	char determinant;

	//Validation check 
	if (fread(&reOrder, sizeof(StockInfo), 1, stockRead) == 0)
	{
		printf("No stock records!");
		return -2;
	}
	fclose(stockRead);

	//Reopen the files
	stockRead = fopen("stocks.bin", "rb");


	//Found the items , start to list out the supplier name.
	printf("\t\t\t\t\t\tInventory Reorder Report\n");
	printf("==================================================================================================================\n");
	printf("Item ID\t\tItem Description\tItem Price\t*Item Quantity\t*Reorder Quantity\tSupplier Name\n");
	printf("==================================================================================================================\n");

	while (fread(&reOrder, sizeof(StockInfo), 1, stockRead) != 0)
	{
		if (reOrder.itemQuantity <= reOrder.reorderQuantity)
		{
			//Print out the items details
			printf("%s\t\t%s\t\t%.2lf\t\t<%d>\t\t%d\t\t\t%s\n", reOrder.itemID, reOrder.itemDesc, reOrder.itemPrice, reOrder.itemQuantity, reOrder.reorderQuantity, reOrder.supplierName);
		}
	}

	fclose(stockRead);
	fclose(stockWrite);
	//Return to the menu selection or not
	printf("More actions needed? (Y = Yes, N = No) => ");
	scanf(" %c", &determinant);

	return determinant;
}


//Linking between modules (functions)

//*Decrease the stock one sales is succesfully added
void stockDecrease(char itemIds[20], int itemDecreased)
{
	StockInfo stockDe;
	FILE* stockPtrW, * stockPtrW2, * stockPtrR;
	stockPtrW = fopen("stocks2.bin", "wb");
	stockPtrR = fopen("stocks.bin", "rb");



	if (stockPtrW == NULL || stockPtrR == NULL)
	{
		printf("Error !");
		exit(-1);
	}

	while (fread(&stockDe, sizeof(StockInfo), 1, stockPtrR) != 0)
	{
		if (strcmp(stockDe.itemID, itemIds) != 0)
		{
			fwrite(&stockDe, sizeof(StockInfo), 1, stockPtrW);
		}
		else
		{
			if (stockDe.itemQuantity <= 0)
			{
				char determinant;
				rewind(stdin);
				printf("Stock is finished!\n");
				printf("Insert (Y/N) whether to continue insert > ");
				scanf(" %c", &determinant);
				toupper(determinant);
				if (determinant == 'Y')
				{
					fclose(stockPtrW);
					fclose(stockPtrR);
					addSales();
				}
				else if (determinant == 'N')
				{
					exit(-1);
				}
				else
				{
					printf("Invalid Input ! So we terus close the windows.");
					exit(-2);
				}
			}

			int currentQuantity = stockDe.itemQuantity;

			stockDe.itemQuantity = stockDe.itemQuantity - itemDecreased;
			if (stockDe.itemQuantity < 0)
			{

				printf("Only %d stocks left!\n", currentQuantity);
				printf("Re-enter the form again!!!!\n\n\n");
				fclose(stockPtrW);
				fclose(stockPtrR);
				addSales();
			}

			fwrite(&stockDe, sizeof(StockInfo), 1, stockPtrW);

		}
	}

	fclose(stockPtrW);
	fclose(stockPtrR);
	remove("stocks.bin");
	rename("stocks2.bin", "stocks.bin");




}

//*Modify the stock id in the sales files , once the stock id is modified
void stockSalesModify(char oriItemIds[20], char modiItemIds[20])
{
	FILE* salesPtrR, * salesPtrW;
	salesPtrR = fopen("sales.bin", "rb");
	salesPtrW = fopen("sales2.bin", "wb");


}

//*Display the stock avaiablility at addSales function
void displayStockAtSales()
{
	FILE* stockRead;
	StockInfo displayStock;

	//File open
	stockRead = fopen("stocks.bin", "rb");

	//Variable
	char determinant; //Determinant for menu

	//Validation for stock records
	if (fread(&displayStock, sizeof(StockInfo), 1, stockRead) == 0)
	{
		printf("No stock records here!");
		return 0;
	}

	fclose(stockRead);

	//Reopen again to resest the file

	stockRead = fopen("stocks.bin", "rb");

	//Header
	printf("\n\n\n\t\t\t\t\tCurrent Stock In The Inventory\n");
	printf("==================================================================================================================\n");
	printf("Item ID\t\tItem Description\tItem Price\tItem Quantity\tReorder Quantity\tSupplier Name\n");
	printf("==================================================================================================================\n");

	//Iteration to list out the items.
	while (fread(&displayStock, sizeof(StockInfo), 1, stockRead) != 0)
	{
		//Print out the items details
		printf("%s\t\t%s\t\t%.2lf\t\t%d\t\t%d\t\t\t%s\n", displayStock.itemID, displayStock.itemDesc, displayStock.itemPrice, displayStock.itemQuantity, displayStock.reorderQuantity, displayStock.supplierName);
	}

	fclose(stockRead);
}

//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
//---------------------------------------------------------------*Stock Module* ---------------------------------------------------------------//
