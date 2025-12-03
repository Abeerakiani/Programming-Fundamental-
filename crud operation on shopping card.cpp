#include<iostream>
#include<string>
using namespace std;
struct product
{
	string name;
	float price;
};
product cart[50];
int cartcount=0;
void showmenu()
{
	cout << "\n*********SHOPPING CART ************\n";
    cout << "1. Add Product\n";
    cout << "2. View Cart\n";
    cout << "3. Update Product\n";
    cout << "4. Delete Product\n";
    cout << "5. Exit\n";
    cout << "Choose option: ";
}

                                           //add
void addproduct()
{
	if(cartcount>=50)
	{
		cout<<"cart is full \n";
		return;
	}
	cout<<"enter the product name : ";
	cin>>cart[cartcount].name;
	cout<<"enter price: ";
	cin>> cart[cartcount].price;
	cartcount++;
	cout<<"product added \n";
}
                                         //view
void viewCart() 
{
    if (cartcount == 0) 
	{
        cout << "Cart is empty!\n";
        return;
    }

    cout << "\n----- Your Cart -----\n";
    for (int i = 0; i < cartcount; i++) 
	{
        cout << i + 1 << ". "<< cart[i].name << " | Price: " << cart[i].price<<endl;
    }
}
                                      //update
void updateProduct() {
    if (cartcount == 0) {
        cout << "Cart is empty!\n";
        return;
    }

    viewCart();
    int index;
    cout << "Enter product number to update: ";
    cin >> index;

    if (index < 1 || index > cartcount) {
        cout << "Invalid number!\n";
        return;
    }

    index--; // convert to array index
    cout << "Enter new name: ";
    cin >> cart[index].name;
    cout << "Enter new price: ";
    cin >> cart[index].price;
    cout << "Product updated!\n";
}


                                  //delete

void deleteProduct() {
    if (cartcount == 0) {
        cout << "Cart is empty!\n";
        return;
    }

    viewCart();
    int index;
    cout << "Enter product number to delete: ";
    cin >> index;

    if (index < 1 || index > cartcount) {
        cout << "Invalid number!\n";
        return;
    }

    index--; 

    for (int i = index; i < cartcount - 1; i++) {
        cart[i] = cart[i + 1];
    }

    cartcount--;
    cout << "Product deleted!\n";
}

                            //main menu
int main() 
{
    int choice;

    while (true) 
	{
        showmenu();
        cin >> choice;

        switch (choice) 
		{
        case 1: addproduct(); break;
        case 2: viewCart(); break;
        case 3: updateProduct(); break;
        case 4: deleteProduct(); break;
        
        case 5: 
            cout << "Goodbye!\n"; 
            return 0;
        default:
            cout << "Invalid choice!\n";
        }
    }
}