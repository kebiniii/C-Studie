#include <stdio.h>


int locationplace;
int discountsmt;
void location(){
    int selection;
    printf("Please tell us where you want to go: \n1.country 1\n 2.country 2\n 3.country 3\n 4.country 4\n");scanf("%d",&selection);
    switch(selection){
        case 1:
            printf("You have select country 1");
            locationplace = 1;
            break;
        case 2:
            printf("You have select country 2");
            locationplace = 2;
            break;
        case 3:
            printf("You have select country 3");
            locationplace = 3;
            break;
        case 4 :
            printf("You have select country 4");
            locationplace = 4;
            break;
    }
};
void discounts(int x, int y){
    printf("Lets see if you verify for any discounts\n1.1 Kids 2 Adults (family discount)\n2. 6 Adults(Friends discount)");
    if(x == 1  && y == 2){
        printf("\nCongrats you get a 15%% discount");
        discountsmt = 1;
    }
    else if(x == 0 && y >= 3){
        printf("\nCongrats you get a 10%%"" discount");
        discountsmt = 2;
    }
    else{
        printf("\nUnfortunatly no discounts for you");
    }
}

void cost(int x,int y,int locationplace,int discountsmt){
    int z,location_price,discount_price,final;

    printf("lets see the total cost: ");
    z = (x*500)+(y*700);
    printf("\n We have %d kids and %d adults making it: $%d",x,y,z);
    if(locationplace == 1){
        printf("\nYou going to contry 1 its $400");
        location_price = 400;
    }
    else if(locationplace == 2){
        printf("\nYou going to contry 1 its $500");
        location_price = 500;
    }
    else if(locationplace == 3){
        printf("\nYou going to contry 1 its $600");
        location_price = 600;
    }
    else if(locationplace == 4){
        printf("\nYou going to contry 1 its $700");
        location_price = 700;
    }
    else{
        printf("\nPlease select a country");
    }
    final = (z+location_price);
        printf("\nSo your final price will be: $%d",final);
}

int main(){
    int a;
    char z[100];
    printf("Please select the total amount of people coming: ");scanf("%d",&a);
    printf("So we have %d passangers\n",a);

    int age[a];
    char name[a][100];
    printf("\nPlease write there name and age");
    for(int i=0;i<a;i++){
        printf("\nname: ");scanf("%s",name[i]);
        printf("age: ");scanf("%d",&age[i]);
    }
    printf("So we have");
    for(int i=0;i<a;i++){
        printf("\nName: %s | Age: %d",name[i],age[i]);
    }

    int kids=0,adult=0;
    for(int i=0;i<a;i++){
        if(age[i]<18){
            kids++;
        }
        else{
            adult++;
        }
    }
    printf("\nWe have %d kids and %d adults",kids,adult);

    int choice;
    do{
    printf("\nPlease select what you wish to check\n1.Location\n2.Discounts\n4.Price\n5.Exit\nEnter your choice: ");scanf("%d",&choice);
        switch(choice){
        case 1:
            location();
            break;
        case 2:
            discounts(kids, adult);
            break;
        case 3:
            break;
        case 4:
            cost(kids,adult,locationplace,discountsmt);
            break;
        }
    }while(choice != 5);
    printf("Thank you for visiting us come again!");
}