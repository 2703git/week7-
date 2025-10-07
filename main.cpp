#include <iostream>
using namespace std;
//Problem 1 (8)
// double calculateTotal(double price,double quantity){
//     return price * quantity;
//
// }
// int main() {
//     int choice;
//     int quantity;
//     double totalBill=0.0;
//     do {
//         cout<<"__________MENU__________";
//         cout<<"\n 1.Pizza:   $10 ";
//         cout<<"\n 2.Burger:  $15 ";
//         cout<<"\n 3.Salad:   $13 ";
//         cout<<"\n 4.Cream:   $11 ";
//         cout<<"\n 5.Coffe:   $10 ";
//        cout<<"\n Enter your choice   ";
//         cin>>choice;
//         switch(choice) {
//             case 1:
//                 cout<<"Enter quantity for Pizza";
//                 cin>>quantity;
//                 totalBill+=calculateTotal(10.0,quantity);
//                 break;
//             case 2:
//                 cout<<"Enter quantity for Burger";
//                 cin>>quantity;
//                 totalBill+=calculateTotal(15.0,quantity);
//                 break;
//             case 3:
//                 cout<<"Enter quantity for Salad";
//                 cin>>quantity;
//                 totalBill+=calculateTotal(13.0,quantity);
//                 break;
//             case 4:
//                 cout<<"Enter quantity for Cream";
//                 cin>>quantity;
//                 totalBill+=calculateTotal(11.0,quantity);
//                 break;
//             case 5:
//                 cout<<"Enter quantity for Coffe";
//                 cin>>quantity;
//                 totalBill+=calculateTotal(10.0,quantity);
//                 break;
//             case 6:
//                 cout<<"Exit Program";
//                 break;
//             default:
//                 cout<<"Invalid Choice";
//         }
//     }
//         while (choice != 6);
//         cout<<"\n_____FINAL BILL_____";
//         cout<<"\n Your Total bill is: $"<<totalBill<<endl;
//
//     return 0;
//
// }


//Problem 2 (6)
// double calculateTotal(double price, double numTickets) {
//     return price * numTickets;
// }
// int main() {
//     int choice;
//     int numTickets;
//     double totalCost=0.0;
//     do {
//         cout<<"***** Movie Night *****";
//         cout<<"\n_____We Have: _____ ";
//         cout<<"\n 1. Golden ticket    $20";
//         cout<<"\n 2. Lost child       $10";
//         cout<<"\n 3. My Teacher       $25";
//         cout<<"\n Enter Your Choice: ";
//         cin>>choice;
//         switch(choice) {
//             case 1:
//                 cout<<"Enter Number of tickets for Golden-tickets: ";
//                 cin>>numTickets;
//                 totalCost += calculateTotal(20.0, numTickets);
//                 break;
//             case 2:
//                 cout<<"Enter Number of tickets for Lost-child: ";
//                 cin>>numTickets;
//                 totalCost += calculateTotal(10.0, numTickets);
//                 break;
//             case 3:
//                 cout<<"Enter Number of tickets for My Teacher: ";
//                 cin>>numTickets;
//                 totalCost += calculateTotal(25.0, numTickets);
//                 break;
//             case 4:
//                 cout<<"Exit Program";
//                 break;
//             default:
//                 cout<<"Invalid choice";
//                 break;
//         }
//     }
//     while (choice != 4);
//     cout<<"\n ___Final Cost___";
//     cout<<"\n Your Total Cost is: $"<<totalCost;
//     return 0;
// }


//Problem 3 (7)
// double calculateFee(int hours) {
//     if (hours<=2) {
//         return 0.0;
//     }
//     else if (hours>=3 && hours<=5) {
//         return (hours-2)*2.0;
//     }
//     else {
//         return (hours-5)*5.0 +(5-2)*2.0;
//     }
// }
// int main() {
//     int hours;
//     char choice;
//     do {
//         cout<<"Enter The Number of hours parked: ";
//         cin>>hours;
//         double fee = calculateFee(hours);
//         cout<<"Fee: $"<<fee<<endl;
//
//         cout<<"Do you want to process other user?(y/n): ";
//         cin>>choice;
//     }
//     while (choice == 'y' || choice == 'Y');
//     return 0;
// }