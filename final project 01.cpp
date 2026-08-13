#include<iostream>
#include<string>
#include <iomanip>
using namespace std;
// Function names----------------------------------------------------
void customerRegistration();
void mainmenu(); 
void restaurantInfo();
void foodMenu();
void searchfood();
void searchfoodname();
void searchfoodcategory();
void pizza();
void burger();
void fastFood();
void bbq();
void drinks();
void dessert();
void viewCart();
void generateBill();
void payment() ;
void exitProgram();
string getValidMobileNumber();
void generateReceipt(string paymentMethod);
void feedback() ;
void feedbackthanks(int overallRating);
// GLOBAL variables which used again and again--------------------
const int MAX_CART = 10;
string cartNames[MAX_CART];
int cartQty[MAX_CART];
int cartPrice[MAX_CART];
int cartSubtotal[MAX_CART];
int cartCount = 0;
string currentCustomerName = ""; 
int currentCustomerID = 101;     
double grandTotal = 0.0; 
double subTotal = 0;
int itemcount=0;
// 1. CUSTOMER REGISTRATION-------------------------------------------
void customerRegistration()
{
    string name;
    int age;
    int gender;
    string phone;
    string email;
    bool valid;
    cout<<"========================================================================"<<endl;
    cout<<"                         CUSTOMER REGISTRATION                            "<<endl;
    cout<<"======================================================================="<<endl;
    // Name Validation-----------------------------------------------
    do
    {
        valid = true;
        cout<<"Enter Customer Name: ";
        getline(cin, name);
        if(name.length() == 0)
        {
            valid = false;
        }
        for(size_t i=0; i<name.length(); i++)
        {
            if((name[i]>='0' && name[i]<='9') ||
               (!((name[i]>='A' && name[i]<='Z') ||
                  (name[i]>='a' && name[i]<='z') ||
                  name[i]==' ')))
            {
                valid = false;
            }
        }
        if(valid==false)
        {
            cout<<"\nInvalid Name!"<<endl;
            cout<<"Name should contain alphabets and spaces only & should not be empty.\n"<<endl;
            cout<<"---------------------------------------------------------------------"<<endl;
        }
    }while(valid==false);
    currentCustomerName = name;
    system("cls");
    // Age Validation-------------------------------------------------
    cout<<"Enter Age : ";
    cin>>age;
    while(cin.fail() || age < 10 || age > 120)
    {
        cin.clear();
        cin.ignore(1000,'\n');
        cout<<"Invalid Age!"<<endl;
        cout<<"---------------------------------------------------------------------"<<endl;
        cout<<"Enter Age Again: ";
        cin>>age;
    } 
    system("cls");
    // Gender Validation-------------------------------------------------
    cout<<"\nSelect Gender:"<<endl;
    cout<<"1. Male"<<endl;
    cout<<"2. Female"<<endl;
    cout<<"3. Other"<<endl;
    cout<<"Enter Choice: ";
    cin>>gender;
    while(cin.fail() || gender<1 || gender>3)
    {
        cin.clear();
        cin.ignore(1000,'\n');
        cout<<"Invalid Choice!"<<endl;
        cout<<"Please select between 1 and 3."<<endl;
        cout<<"---------------------------------------------------------------------"<<endl;
        cout<<"Enter Again: ";
        cin>>gender;
    }
    system("cls");
//    phone validation-------------------------------------------------
  phone = getValidMobileNumber();
   system("cls");
    // Email Validation-----------------------------------------------
    do
    {
        valid=true;
        bool atFound=false;
        bool dotFound=false;
        cout<<"Enter Email Address: ";
        cin>>email;
        for(size_t i=0; i<email.length(); i++)
        {
            if(email[i]=='@')
                atFound=true;
            if(email[i]=='.')
                dotFound=true;
        }
        if(atFound==false || dotFound==false)
            valid=false;
        if(valid==false)
        {
            cout<<"\nInvalid Email Address!"<<endl;
            cout<<"Example: abc@gmail.com"<<endl;
            cout<<"---------------------------------------------------------------------"<<endl;
        }
    }while(valid==false);
    system("cls");
    cout<<"\n===================================="<<endl;
    cout<<"Registration Successful!"<<endl;
    cout<<"Welcome "<<currentCustomerName<<"!"<<endl;
    cout<<"===================================="<<endl;
    mainmenu();
}
  // Phone Validation function-------------------------------------------
string getValidMobileNumber()
{
    string phone;
    bool valid;
    do {
        valid = true;
        cout << "Enter Mobile Number: ";
        cin >> phone;
        if (phone.length() != 11)
            valid = false;
        if (phone.length() >= 2 && (phone[0] != '0' || phone[1] != '3'))
            valid = false;
        for (size_t i = 0; i < phone.length(); i++) 
		{
            if (phone[i] < '0' || phone[i] > '9')
                valid = false;
        }
        if (!valid)
		 {
            cout << "\nInvalid Mobile Number!" << endl;
            cout << "Mobile number must:" << endl;
            cout << "- Contain exactly 11 digits" << endl;
            cout << "- Start with 03" << endl;
            cout << "Example: 03012345678" << endl;
            cout << "---------------------------------------------------------------------" << endl;
        }
    } while (!valid);
    return phone;
}
//-------------------------------------------- RESTAURANT INFO--------------------------------
void restaurantInfo()
{
    int infochoice;
    cout<<"==================================================================="<<endl;
    cout<<"                         RESTAURANT INFORMATION                     "<<endl;
    cout<<"==================================================================="<<endl;
    cout<<"Restaurant Name : GRILL & THRILL"<<endl;
    cout<<"Tagline         : Where flavor meets fire!!"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Owner           : Ifra Hassan"<<endl;
    cout<<"Established     : 2026"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Address         : Railway road, Kamalia, Pakistan"<<endl;
    cout<<"Contact Number  : +92-300-1234567"<<endl;
    cout<<"Email           : grillthrill@gmail.com"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Services :"<<endl;
    cout<<" * Dine In"<<endl;
    cout<<" * Take away"<<endl;
    cout<<" * Home delivery"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Opening Hours   : "<<endl;
    cout<<"Monday-Sunday   "<<endl;
    cout<<"11:00 AM - 11:00 PM   "<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Payment Methods :"<<endl;
    cout<<"* Cash"<<endl;
    cout<<"* Credit/Debit Card"<<endl;
    cout<<"* JazzCash"<<endl;
    cout<<"* EasyPaisa"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Special Discount:"<<endl;
    cout<<" Bills above Rs. 5,000 receive 10% discount."<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"Today's Offer: Buy 2 Burgers get 1 Drink free"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"                         OUR SPECIALITIES                        "<<endl;
    cout<<"Hygenic environment"<<endl;
    cout<<"Fresh Ingredients"<<endl;
    cout<<"Fast delivery"<<endl;
    cout<<"Family Dining"<<endl;
    cout<<"24/7 customer support"<<endl;
    cout<<"Premium Quality Food"<<endl;
    cout<<"==================================================================="<<endl;
    cout<<"1.Back to Main Menu"<<endl;
    cout<<"2.Exit"<<endl;
    cout<<"Enter your choice: ";
    cin>>infochoice;

    while(cin.fail() || infochoice<1 || infochoice>2)
	{
        cin.clear();
        cin.ignore(1000,'\n');
        cout<<"Invalid Choice!"<<endl;
        cout<<"Please select between 1 and 2."<<endl;
        cout<<"---------------------------------------------------------------------"<<endl;
        cout<<"Enter Again: ";
        cin>>infochoice;
    }
    system("cls");
    if(infochoice==1)
	{
        return;
    }
    else
	{
        exitProgram();
    }
}
// category menu reuseble-----------------------------------------------------
void showCategoryMenu(string categoryTitle, string names[], int prices[], string ratings[], 
                      bool inStock[], string addons[], int addonPrices[], int totalItems) 
{
    int choice, quantity;
    char addAddon, continueChoice;
    bool browsing = true;
    do 
	{
        cout << "===================================================================" << endl;
        cout << "                         " << categoryTitle << endl;
        cout << "===================================================================" << endl;

      for(int i = 0; i < totalItems; i++)
{
    cout << i + 1 << ". " << names[i] << " .......... Rs. " << prices[i] << endl;
    cout << "   - Rating : " << ratings[i] << endl;

    cout << "   - Status : ";
    if(inStock[i] == true)
    {
        cout << "In Stock";
    }
    else
    {
        cout << "Out of Stock";
    }
    cout << endl;

    cout << "-------------------------------------------------------------------" << endl;
}

        cout << totalItems + 1 << ". Back to Food Menu" << endl;
        cout << "===================================================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        while (cin.fail() || choice < 1 || choice > totalItems + 1) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice! Enter between 1 and " << totalItems + 1 << ": ";
            cin >> choice;
        }

        system("cls");

        if (choice == totalItems + 1) 
		{
            browsing = false;
            break;
        }

        int index = choice - 1; 

        if (!inStock[index])
		{
            cout << "===================================================================" << endl;
            cout << " Sorry! " << names[index] << " is currently OUT OF STOCK." << endl;
            cout << "===================================================================" << endl;
            cout << "Press Enter to try again...";
            cin.ignore(1000, '\n');
            cin.get();
            system("cls");
            continue;
        }

        cout << "Selected: " << names[index] << " (Rs. " << prices[index] << ")" << endl;
        cout << "Enter Quantity: ";
        cin >> quantity;

        while (cin.fail() || quantity <= 0)
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid quantity! Please enter 1 or more: ";
            cin >> quantity;
        }
        if (cartCount < MAX_CART) 
		{
            cartNames[cartCount] = names[index];
            cartQty[cartCount] = quantity;
            cartPrice[cartCount] = prices[index];
            cartSubtotal[cartCount] = prices[index] * quantity;
            cartCount++;

            cout << "\n Added " << quantity << "x " << names[index] 
                 << " to your cart! (Rs. " << prices[index] * quantity << ")" << endl;
        } 
		else
		{
            cout << "\n Cart is full! Cannot add more items." << endl;
        }
        if (addonPrices[index] > 0 && addons[index] != "") 
		{
            cout << "-------------------------------------------------------------------" << endl;
            cout << " Customers who select this item also like: " << addons[index] 
                 << " (Rs. " << addonPrices[index] << ")" << endl;
            cout << "Would you like to add it to your cart? (Y/N): ";
            cin >> addAddon;
            while (addAddon != 'Y' && addAddon != 'y' && addAddon != 'N' && addAddon != 'n')
			{
                cout << "Invalid choice! Enter 'Y' for Yes or 'N' for No: ";
                cin >> addAddon;
            }

            if ((addAddon == 'Y' || addAddon == 'y') && cartCount < MAX_CART) 
			{
                cartNames[cartCount] = addons[index];
                cartQty[cartCount] = 1;
                cartPrice[cartCount] = addonPrices[index];
                cartSubtotal[cartCount] = addonPrices[index];
                cartCount++;
                cout << " " << addons[index] << " added to your cart!" << endl;
            }
        }

        cout << "-------------------------------------------------------------------" << endl;
        cout << "Do you want to order another item from " << categoryTitle << "? (Y/N): ";
        cin >> continueChoice;

        while (continueChoice != 'Y' && continueChoice != 'y' && continueChoice != 'N' && continueChoice != 'n') {
            cout << "Invalid choice! Enter 'Y' for Yes or 'N' for No: ";
            cin >> continueChoice;
        }

        if (continueChoice == 'N' || continueChoice == 'n') 
		{
            browsing = false;
        }

        system("cls");

    } while (browsing);
}

// food categories--------------------------------------------------------------
void pizza()
 {
    string names[] = {"Chicken Fajita", "Chicken Tikka", "BBQ Pizza", "Veggie Pizza"};
    int prices[] = {1200, 1400, 1700, 1200};
    string ratings[] = {" *****(4.9)", "**** (4.7)", "**** (5.0)", "*** (4.3)"};
    bool inStock[] = {false, true, true, true};
    string addons[] = {"", "Cold Pepsi (1.5L)", "Garlic Bread", "Mint Margarita"};
    int addonPrices[] = {0, 180, 250, 200};

    showCategoryMenu("PIZZA MENU", names, prices, ratings, inStock, addons, addonPrices, 4);
}
void burger() 
{
    string names[] = {"Zinger Burger", "Beef Smash Burger", "Grilled Chicken Burger"};
    int prices[] = {550, 750, 600};
    string ratings[] = {"**** (4.8)", "****** (4.9)", "**** (4.5)"};
    bool inStock[] = {true, true, true};
    string addons[] = {"Fries & Drink Combo", "Extra Cheese", "Gourmet Dip"};
    int addonPrices[] = {250, 80, 100};

    showCategoryMenu("BURGER MENU", names, prices, ratings, inStock, addons, addonPrices, 3);
}
void fastFood() 
{
    string names[] = {"French Fries", "Chicken Shawarma", "Club Sandwich", "Garlic Bread"};
    int prices[] = {250, 350, 550, 300};
    string ratings[] = {"*** (4.5)", "*** (4.9)", "**** (4.6)", "*** (4.4)"};
    bool inStock[] = {true, true, false, true};
    string addons[] = {"Garlic Dip", "Cold Drink", "Crispy Fries", "Extra Cheese"};
    int addonPrices[] = {80, 120, 150, 90};

    showCategoryMenu("FAST FOOD MENU", names, prices, ratings, inStock, addons, addonPrices, 4);
}

void bbq() 
{
    string names[] = {"Chicken Tikka Boti (10 pcs)","Seekh Kabab (4 pcs)","Malai Boti (10 pcs)","Mutton Ribs / Chops"};
    int prices[] = {750, 600, 850, 1500};
    string ratings[] = { "***** (4.9)", "**** (4.7)","***** (5.0)","**** (4.6)"};
    bool inStock[] = {true, true, true, false};
    string addons[] = {"Roti / Naan Basket","Puri Paratha","Mint Raita & Salad","Cold Pepsi (1.5L)"};
    int addonPrices[] = {120, 90, 80, 180};

    showCategoryMenu("BBQ MENU", names, prices, ratings, inStock, addons, addonPrices, 4);
}

void drinks() 
{
    string names[] = {"Cold Pepsi (1.5L)", "Mint Margarita","Fresh Lime Soda", "Mineral Water (Large)"};
    int prices[] = {180, 220, 150, 90};
    string ratings[] = {"***** (5.0)","***** (4.9)","**** (4.5)","*** (4.3)"};
    bool inStock[] = {true, true, true, true};
    string addons[] = {"Extra Ice Bucket", "Lemon Slice Topping","",""};
    int addonPrices[] = {30, 20, 0, 0};

    showCategoryMenu("DRINKS MENU", names, prices, ratings, inStock, addons, addonPrices, 4);
}

void dessert() 
{
    string names[] = { "Sizzling Chocolate Brownie","Gulab Jamun (2 pcs)","Kulfi Crunch","Molten Lava Cake" };
    int prices[] = {450, 180, 250, 500};
    string ratings[] = {"***** (4.9)", "**** (4.6)","*** (4.5)","***** (4.8)" };
    bool inStock[] = {true, true, true, true};
    string addons[] = { "Vanilla Ice Cream Scoop","Extra Sugar Syrup","Crushed Pistachio Topping","Hot Fudge Drizzle"};
    int addonPrices[] = {120, 30, 50, 80};

    showCategoryMenu("DESSERT MENU", names, prices, ratings, inStock, addons, addonPrices, 4);
}
// food menu--------------------------------------------------------------
void foodMenu()
{
    int foodChoice;
    char offerChoice;
    
    bool inFoodMenu = true;
    cout << "===================================================================" << endl;
    cout << "                         TODAY'S SPECIAL OFFER                     " << endl;
    cout << "===================================================================" << endl;
    cout << "   Buy 2 Burgers & Get 1 Drink Free! (Price: Rs. 1200)" << endl;
    cout << "-------------------------------------------------------------------" << endl;
    cout << "Do you want to add Today's Offer to your cart? (Y/N): ";
    cin >> offerChoice;
    cin.ignore(1000, '\n');

    if (offerChoice == 'Y' || offerChoice == 'y') 
	{
        if (cartCount < MAX_CART) 
		{
            cartNames[cartCount] = "Today's Special Combo Offer";
            cartQty[cartCount] = 1;
            cartPrice[cartCount] = 1200;
            cartSubtotal[cartCount] = 1200;
            cartCount++;
            cout << "\n Today's Offer added to your cart successfully!" << endl;
        }
        cout << "-------------------------------------------------------------------" << endl;
    }

    do 
	{
        cout << "\n===================================================================" << endl;
        cout << "                             FOOD MENU                             " << endl;
        cout << "===================================================================" << endl;
        cout<<"1.Pizza"<<endl;
        cout<<"2.Burger"<<endl;
        cout<<"3.Fast Food"<<endl;
        cout<<"4.BBQ"<<endl;
        cout<<"5.Drinks"<<endl;
        cout<<"6.Dessert"<<endl;
        cout<<"7.Back to main menu"<<endl;
        cout<<"Enter your choice: ";
        cin>>foodChoice;

        while(cin.fail() || foodChoice<1 || foodChoice>7)
		{
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid Choice!"<<endl;
            cout<<"Please select between 1-7."<<endl;
            cout<<"---------------------------------------------------------------------"<<endl;
            cout<<"Enter Again: ";
            cin>>foodChoice;
        }
        system("cls");
        switch (foodChoice) 
		{
            case 1: pizza(); break;
            case 2: burger(); break;
            case 3: fastFood(); break;
            case 4: bbq(); break;
            case 5: drinks(); break;
            case 6: dessert(); break;
            case 7: inFoodMenu = false; break;
        }

    } while (inFoodMenu);
}
// search functions---------------------------
string toLower(string str) 
{
    string lowerStr = str;
    for (size_t i = 0; i < lowerStr.length(); i++) 
	{
        lowerStr[i] = tolower(lowerStr[i]);
    }
    return lowerStr;
}

void searchfoodname()
{
    string searchQuery;
    
    cout << "===================================================================" << endl;
    cout << "                        SEARCH FOOD BY NAME                        " << endl;
    cout << "===================================================================" << endl;
    cout << "Enter the name of the food item(e.g. Zinger, Tikka, Fries): ";
    cin.ignore(1000, '\n'); 
    getline(cin, searchQuery);
    system("cls");
    cout << "\nSearching for: \"" << searchQuery << "\"..." << endl;
    string lowerQuery = toLower(searchQuery);
    
    if (lowerQuery.find("pizza") != string::npos || lowerQuery.find("fajita") != string::npos || lowerQuery.find("veggie") != string::npos) {
        cout << " Found item! Redirecting to PIZZA MENU...\n" << endl;
        pizza();
    }
    else if (lowerQuery.find("burger") != string::npos || lowerQuery.find("zinger") != string::npos || lowerQuery.find("beef") != string::npos || lowerQuery.find("smash") != string::npos) {
        cout << " Found item! Redirecting to BURGER MENU...\n" << endl;
        burger();
    }
    else if (lowerQuery.find("fries") != string::npos || lowerQuery.find("shawarma") != string::npos || lowerQuery.find("sandwich") != string::npos || lowerQuery.find("fast") != string::npos) {
        cout << " Found item! Redirecting to FAST FOOD MENU...\n" << endl;
        fastFood();
    }
    else if (lowerQuery.find("bbq") != string::npos || lowerQuery.find("tikka") != string::npos || lowerQuery.find("kabab") != string::npos || lowerQuery.find("boti") != string::npos || lowerQuery.find("mutton") != string::npos) {
        cout << " Found item! Redirecting to BBQ MENU...\n" << endl;
        bbq();
    }
    else if (lowerQuery.find("pepsi") != string::npos || lowerQuery.find("drink") != string::npos || lowerQuery.find("margarita") != string::npos || lowerQuery.find("lime") != string::npos || lowerQuery.find("water") != string::npos) {
        cout << " Found item! Redirecting to DRINKS MENU...\n" << endl;
        drinks();
    }
    else if (lowerQuery.find("brownie") != string::npos || lowerQuery.find("jamun") != string::npos || lowerQuery.find("kulfi") != string::npos || lowerQuery.find("cake") != string::npos || lowerQuery.find("dessert") != string::npos) {
        cout << " Found item! Redirecting to DESSERT MENU...\n" << endl;
        dessert();
    }
    else {
        int choice;
        cout << "===================================================================" << endl;
        cout << " Sorry! No food item found matching: \"" << searchQuery << "\"" << endl;
        cout << "===================================================================" << endl;
        cout << "1. Search Again" << endl;
        cout << "2. Back to Search Menu" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        while(cin.fail() || choice<1 || choice>2)
       {
    cin.clear();
    cin.ignore(1000,'\n');

    cout<<"Invalid choice!\n";
    cout<<"Enter Again: ";
    cin>>choice;
}

        if (choice == 1) 
		{
            system("cls");
            searchfoodname();
        } 
		else
		 {
            system("cls");
        }
    }
}

void searchfoodcategory()
{
    cout << "===================================================================" << endl;
    cout << "                      SEARCH FOOD BY CATEGORY                      " << endl;
    cout << "===================================================================" << endl;
    foodMenu();
}

void searchfood()
{
    int searchChoice;
    bool inSearchMenu = true;
    do
	{
        cout<<"==================================================================="<<endl;
        cout<<"                           SEARCH MENU                             "<<endl;
        cout<<"==================================================================="<<endl;
        cout<<"1. Search Food by name"<<endl;
        cout<<"2. Search Food by category"<<endl;
        cout<<"3. Back to main menu"<<endl;
        cout<<"Enter your choice: ";
        cin>> searchChoice;

        while( cin.fail()  || searchChoice<1 || searchChoice>3)
		{
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid choice!"<<endl;
            cout<<"=============================================================================="<<endl;
            cout<<"Please select Between 1-3"<<endl;
            cout<<"Enter your choice again: ";
            cin>> searchChoice;
        }
        system("cls");
        switch(searchChoice)
		{
            case 1: system("cls");searchfoodname(); break;
            case 2: searchfoodcategory(); break;
            case 3: inSearchMenu = false; break;     	
        }	
    }while (inSearchMenu);
}
// shopping cart function------------
void viewCart() 
{
    if (cartCount == 0)
	 {
        int emptyChoice;
        cout << "===================================================================" << endl;
        cout << "Your cart is empty! Please add food items first." << endl;
        cout << "===================================================================" << endl;
        cout << "1. Go to Food Menu" << endl;
        cout << "2. Back to Main Menu" << endl;
        cout << "Enter choice: ";
        cin >> emptyChoice;
        while(cin.fail() || emptyChoice<1 || emptyChoice>2)
        {
        cin.clear();
          cin.ignore(1000,'\n');

         cout<<"Invalid Choice!"<<endl;
          cout<<"Enter Again: ";
            cin>>emptyChoice;
         }
        if (emptyChoice == 1) 
		{
            system("cls");
            foodMenu();
        } 
		else 
		{
            system("cls");
        }
        return;
    }

    bool inCartMenu = true;
    while (inCartMenu && cartCount > 0)
	 {
        system("cls");
        int cartTotal = 0;

        cout << "===================================================================" << endl;
        cout << "                        YOUR SHOPPING CART                         " << endl;
        cout << "===================================================================" << endl;

        for (int i = 0; i < cartCount; i++) 
		{
            cout << "Item #" << (i + 1) << endl;
            cout << "  Name     : " << cartNames[i] << endl;
            cout << "  Quantity : " << cartQty[i] << endl;
            cout << "  Price    : Rs. " << cartPrice[i] << " each" << endl;
            cout << "  Subtotal : Rs. " << cartSubtotal[i] << endl;
            cout << "-------------------------------------------------------------------" << endl;
            grandTotal += cartSubtotal[i];
        }

        cout << "===================================================================" << endl;
        cout << " TOTAL BILL AMOUNT: Rs. " << grandTotal << endl;
        cout << "===================================================================" << endl;

        cout << "1. Update Quantity" << endl;
        cout << "2. Remove Item" << endl;
        cout << "3. Clear Cart" << endl;
        cout << "4. Continue Shopping" << endl;
        cout << "5. Generate Bill" << endl;
        cout << "6. Back to Main Menu" << endl;
        cout << "Enter choice: ";

        int actionChoice;
        cin >> actionChoice;
        
          while(cin.fail() || actionChoice<1 || actionChoice>6)
        {
         cin.clear();
          cin.ignore(1000,'\n');

          cout<<"Invalid Choice!"<<endl;
          cout<<"Enter Again: ";
           cin>>actionChoice;
        }

        switch (actionChoice) 
		{
            case 1: 
			{ 
                int itemNo, newQty;
                cout << "\nEnter Item Number to update (1-" << cartCount << "): ";
                cin >> itemNo;

                if (itemNo < 1 || itemNo > cartCount) 
				{
                    cout << " Invalid Item Number!" << endl;
                } 
				else
				 {
                    int index = itemNo - 1;
                    cout << "Selected Item : " << cartNames[index] << endl;
                    cout << "Old Quantity  : " << cartQty[index] << endl;
                    cout << "Enter New Quantity (1-10): ";
                    cin >> newQty;

                    if (newQty < 1 || newQty > 10) 
					{
                        cout << " Invalid quantity! Must be between 1 and 10." << endl;
                    } else {
                        cartQty[index] = newQty;
                        cartSubtotal[index] = cartQty[index] * cartPrice[index];
                        cout << " Cart updated successfully!" << endl;
                    }
                }
                system("pause");
                break;
            }
            case 2: 
			{
                int itemNo;
                cout << "\nEnter Item Number to remove (1-" << cartCount << "): ";
                cin >> itemNo;

                if (itemNo < 1 || itemNo > cartCount) 
				{
                    cout << " Invalid Item Number!" << endl;
                } else {
                    int index = itemNo - 1;
                    string removedName = cartNames[index];
                    
                    for (int i = index; i < cartCount - 1; i++)
					 {
                        cartNames[i] = cartNames[i + 1];
                        cartQty[i] = cartQty[i + 1];
                        cartPrice[i] = cartPrice[i + 1];
                        cartSubtotal[i] = cartSubtotal[i + 1];
                    }
                    cartCount--;
                    cout << " \"" << removedName << "\" removed successfully!" << endl;
                }
                system("pause");
                break;
            }
            case 3:
			 { 
                int clearChoice;
                cout << "\nAre you sure you want to clear the cart?" << endl;
                cout << "1. Yes" << endl;
                cout << "2. No" << endl;
                cout << "Enter choice: ";
                cin >> clearChoice;
                while(cin.fail() || clearChoice<1 || clearChoice>2)
               {
                cin.clear();
                cin.ignore(1000,'\n');

                cout<<"Invalid Choice!"<<endl;
                cout<<"Enter Again: ";
				 cin>>clearChoice;
                }       

                if (clearChoice == 1) 
				{
                    cartCount = 0;
                    cout << " Cart cleared successfully!" << endl;
                    system("pause");
                    inCartMenu = false; 
                }
                break;
            }
             system("cls");
            case 4: 
			{ 
                foodMenu();
                inCartMenu = false;
                break;
            }
            case 5: 
			{ 
                generateBill();
                inCartMenu = false;
                break;
            }
            case 6: 
			{ 
                inCartMenu = false;
                break;
            }
            default:
                cout << " Invalid Choice!" << endl;
                system("pause");
                break;
        }
    }
} 
// bill generation function------------------------------------------
void generateBill() 
{
    if (cartCount == 0)
	 {
        int emptyChoice;
        cout << "===================================================================" << endl;
        cout << " Your cart is empty! Please add food items first." << endl;
        cout << "===================================================================" << endl;
        cout << "1. Go to Food Menu" << endl;
        cout << "2. Back to Main Menu" << endl;
        cout << "Enter choice: ";
        cin >> emptyChoice;

        while (cin.fail() || emptyChoice < 1 || emptyChoice > 2) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid Choice! Select 1 or 2: ";
            cin >> emptyChoice;
        }

        system("cls");
        if (emptyChoice == 1) 
		{
            foodMenu();
        } else {
            return; 
        }
        return;
    }
    subTotal = 0;
    double gstRate = 0.05; 
    double gstAmount = 0;
    double discountAmount = 0;
     grandTotal = 0;

    for (int i = 0; i < cartCount; i++) 
	{
        subTotal += cartSubtotal[i];
    }

    gstAmount = subTotal * gstRate;

    if (subTotal > 5000)
	 {
        discountAmount = subTotal * 0.10; 
    } else {
        discountAmount = 0;
    }

    grandTotal = subTotal + gstAmount - discountAmount;
    system("cls");
    cout << "===================================================================" << endl;
    cout << "                       GRILL & THRILL RESTAURANT                   " << endl;
    cout << "                         OFFICIAL INVOICE / BILL                   " << endl;
    cout << "===================================================================" << endl;
    cout << " Customer ID   : GT-" << currentCustomerID << endl;
    if(currentCustomerName!="")
      {   
     cout<<"Customer Name : "<<currentCustomerName<<endl;
      }
     else
     {
      cout<<"Customer Name : Valued Customer"<<endl;
     }
    cout << "-------------------------------------------------------------------" << endl;
    cout << left << setw(25) << "Item Name" << setw(8)  << "Qty" << setw(14) << "Price" << setw(14) << "Subtotal" << endl;
    cout << "-------------------------------------------------------------------" << endl;
    for (int i = 0; i < cartCount; i++) 
	{
        cout << left << setw(25) << cartNames[i]
             << setw(8)  << cartQty[i]
             << "Rs. " << setw(10) << cartPrice[i]
             << "Rs. " << cartSubtotal[i] << endl;
    }

    cout << "===================================================================" << endl;
    cout << "                      BILL BREAKDOWN & TOTAL                       " << endl;
    cout << "===================================================================" << endl;
    cout << " Subtotal                  : Rs. " << subTotal << endl;
    cout << " GST (5%)                  : Rs. +" << gstAmount << endl;

    if (discountAmount > 0)
	{
        cout << " Special Discount (10%)    : Rs. -" << discountAmount << " (Applied for order > Rs. 5000)" << endl;
    } else {
        cout << " Special Discount (10%)    : Rs. 0 (Applicable on orders above Rs. 5000)" << endl;
    }

    cout << "-------------------------------------------------------------------" << endl;
    cout << " GRAND TOTAL               : Rs. " << grandTotal << endl;
    cout << "===================================================================" << endl;
    cout << "1. Proceed to Payment" << endl;
    cout << "2. Back to Shopping Cart" << endl;
    cout << "Enter your choice: ";

    int choice;
    cin >> choice;

    while (cin.fail() || choice < 1 || choice > 2)
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Choice! Select 1 or 2: ";
        cin >> choice;
    }

    system("cls");
    if (choice == 1) 
	{
      system("cls");
    payment();
    } 
	else 
	{
        viewCart(); 
    }
}
// cash function--------------------------------------------------
void cash() 
{
    double cashAmount = 0, change = 0;
    cout << "Grand Total: Rs. " << grandTotal << endl;
    cout << "Enter cash amount: ";
    cin >> cashAmount;

    while (cin.fail() || cashAmount < grandTotal) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        
        cout << "\n[!] Insufficient Amount or Invalid Input!" << endl;
        cout << "Grand Total: Rs. " << grandTotal << endl;
        cout << "Please enter valid cash amount: ";
        cin >> cashAmount;
    }
    cin.ignore(1000, '\n');

    change = cashAmount - grandTotal;
    cout << "\nPayment successful!" << endl;
    cout << "Cash Received: Rs. " << cashAmount << endl;
    cout << "Change Returned: Rs. " << change << endl;      
} 

// ----------------- 2. card payment -----------------
void card() 
{
    string cardNumber, pin;
    bool isValid;
    do
	 {
        isValid = true;
        cout << "Enter 16-digit Card Number: ";
        cin >> cardNumber;

        if (cardNumber.length() != 16) 
		{
            isValid = false;
        } else {
            for (size_t i = 0; i < cardNumber.length(); i++) 
			{
                if (cardNumber[i] < '0' || cardNumber[i] > '9') 
				{
                    isValid = false;
                    break;
                }
            }
        }

        if (!isValid)
		 {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nInvalid Card Number! Must contain exactly 16 digits without spaces.\n" << endl;
        }
    } while (!isValid);
    cin.ignore(1000, '\n');

    // pin validation -----------------------------
    do {
        isValid = true;
        cout << "Enter 4-digit PIN: ";
        cin >> pin;

        if (pin.length() != 4) {
            isValid = false;
        } else {
            for (size_t i = 0; i < pin.length(); i++) {
                if (pin[i] < '0' || pin[i] > '9') {
                    isValid = false;
                    break;
                }
            }
        }

        if (!isValid) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nInvalid PIN! Must be exactly 4 digits.\n" << endl;
        }
    } while (!isValid);
    cin.ignore(1000, '\n');

    cout << "\nProcessing Payment..." << endl;
    cout << "Payment Successful!" << endl;
}

// ----------------- 3. mobile payment -----------------
void mobilepayment() 
{
    string phone, pin;
    bool valid;
    do 
	{
        valid = true;
        cout << "Enter Mobile Number (03XXXXXXXXX): ";
        cin >> phone;

        if (phone.length() != 11) 
		{
            valid = false;
        } else if (phone[0] != '0' || phone[1] != '3') 
		{
            valid = false;
        } else {
            for (size_t i = 0; i < phone.length(); i++) 
			{
                if (phone[i] < '0' || phone[i] > '9') 
				{
                    valid = false;
                    break;
                }
            }
        }

        if (!valid) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nInvalid Mobile Number!" << endl;
            cout << "- Must contain exactly 11 digits" << endl;
            cout << "- Must start with '03'" << endl;
            cout << "Example: 03012345678" << endl;
            cout << "---------------------------------------------------------------------" << endl;
        }
    } while (!valid);
    cin.ignore(1000, '\n');

    // pin validation-----------------------
    bool isValid;
    do 
	{
        isValid = true;
        cout << "Enter 4-digit PIN: ";
        cin >> pin;

        if (pin.length() != 4) 
		{
            isValid = false;
        } else {
            for (size_t i = 0; i < pin.length(); i++) 
			{
                if (pin[i] < '0' || pin[i] > '9') 
				{
                    isValid = false;
                    break;
                }
            }
        }

        if (!isValid) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nInvalid PIN! Must be exactly 4 digits.\n" << endl;
        }
    } while (!isValid);
    cin.ignore(1000, '\n');

    cout << "\nProcessing Payment..." << endl;
    cout << "Payment Successful!" << endl;
}

// ----------------- 4. receipt generation -----------------
void generateReceipt(string paymentMethod) 
{
    int transactionID = 1001;
    cout << "\n===================================================================" << endl;
    cout << "                     PAYMENT RECEIPT & SUMMARY                      " << endl;
    cout << "===================================================================" << endl;
    cout << " Restaurant Name : GRILL & THRILL" << endl;
    cout << " Customer Name   : " << currentCustomerName << endl;
    cout << " Customer ID     : " << currentCustomerID << endl;
    cout << "-------------------------------------------------------------------" << endl;
    
    cout << " Ordered Items   :" << endl;
    for (int i = 0; i < cartCount; i++) 
	{
        cout << "   - " << cartNames[i] << " x" << cartQty[i] 
             << " = Rs. " << cartSubtotal[i] << endl;
    }

    cout << "-------------------------------------------------------------------" << endl;
    cout << " Grand Total     : Rs. " << grandTotal << endl;
    cout << " Payment Method  : " << paymentMethod << endl;
    cout << " Payment Status  : PAID SUCCESSFUL" << endl;
    cout << " Transaction ID  : TXN-" << transactionID << endl;
    cout << "===================================================================" << endl;
    cout << "         THANK YOU FOR DINING WITH GRILL & THRILL!                 " << endl;
    cout << "===================================================================\n" << endl;

    int postChoice;
    cout << "Select Options:" << endl;
    cout << "1. Give Feedback" << endl;
    cout << "2. Return to Main Menu" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> postChoice;

    while (cin.fail() || postChoice < 1 || postChoice > 3) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Choice! Select between 1 and 3: ";
        cin >> postChoice;
    }
    cin.ignore(1000, '\n');

    system("cls");

    if (postChoice == 1) 
	{
        feedback(); 
    } 
    else if (postChoice == 2) 
	{
        mainmenu(); 
    } 
    else 
	{
        cout << "Thank you! Have a great day ahead!" << endl;
        exit(0); 
    }
}

// ----------------- 5.main payment method -----------------
void payment() 
{
    int paymentchoice, payinnerchoice;
    if (cartCount == 0) 
	{
        cout << "Your cart is empty! Please place an order first." << endl;
        cout << "1. Go to food menu" << endl;
        cout << "2. Back to main menu" << endl;
        cout << "Enter your choice: ";
        cin >> paymentchoice;
        
        while (cin.fail() || paymentchoice < 1 || paymentchoice > 2) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid Choice! Select 1 or 2: ";
            cin >> paymentchoice;
        }
        cin.ignore(1000, '\n');

        system("cls");
        if (paymentchoice == 1) 
		{
            foodMenu();
        } 
        return; 
    }

    cout << "----------------------------------------------------------------------------" << endl;
    cout << "                           GRILL & THRILL                                    " << endl;
    cout << "----------------------------------------------------------------------------" << endl;
    cout << "Grand Total: Rs. " << grandTotal << endl;
    cout << "Choose payment method:" << endl;
    cout << "1. Cash" << endl;
    cout << "2. Card" << endl;
    cout << "3. Jazzcash" << endl;
    cout << "4. Easypaisa" << endl;
    cout << "5. Back to bill" << endl;
    cout << "Enter a choice: ";
    cin >> payinnerchoice;

    while (cin.fail() || payinnerchoice < 1 || payinnerchoice > 5) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Choice! Select (1 - 5): ";
        cin >> payinnerchoice;
    }
    cin.ignore(1000, '\n');

    system("cls");
    switch(payinnerchoice) 
	{
        case 1:
            cash();
            generateReceipt("Cash");
            break;
        case 2:
            card();
            generateReceipt("Card");
            break;  
        case 3:
            mobilepayment();
            generateReceipt("Jazzcash");
            break;
        case 4:
            mobilepayment();
            generateReceipt("Easypaisa");
            break;
        case 5:
            return;
    }
}

// ----------------- 1.feed back thank u -----------------
void feedbackthanks(int overallRating)
{
    cout << "===================================================================" << endl;
    
    if (overallRating == 5) 
	{
        cout << "Thank you! We're delighted you loved our services!" << endl;
    } 
    else if (overallRating == 4) 
	{
        cout << "Thank you! We hope to earn a perfect 5 star next time." << endl;
    } 
    else if (overallRating == 3) 
	{
        cout << "Thank you for your feedback! We'll work on improving." << endl;
    } 
    else 
	{ 
        cout << "We are sorry your experience was not satisfactory. Your feedback will help us improve." << endl;
    }
}

// ----------------- 2.feedback function -----------------
void feedback() 
{
    int foodRating, serviceRating, overallRating;
    string comments;

    cout << "===================================================================" << endl;
    cout << "                        CUSTOMER FEEDBACK                          " << endl;
    cout << "===================================================================" << endl;
    
    cout << " Customer ID   : " << currentCustomerID << endl;
    cout << " Customer Name : " << currentCustomerName << endl;
    cout << "-------------------------------------------------------------------" << endl;
    cout << "\nRate Our Food Quality:" << endl;
    cout << "1. *         (Poor)\n2. **        (Fair)\n3. ***       (Good)\n4. ****      (Very Good)\n5. *****     (Excellent)" << endl;
    cout << "Enter rating (1 - 5): ";
    cin >> foodRating;

    while (cin.fail() || foodRating < 1 || foodRating > 5) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Input! Please enter a number between 1 and 5: ";
        cin >> foodRating;
    }
    cout << "\nRate Our Service:" << endl;
    cout << "1. *         (Poor)\n2. **        (Fair)\n3. ***       (Good)\n4. ****      (Very Good)\n5. *****     (Excellent)" << endl;
    cout << "Enter rating (1 - 5): ";
    cin >> serviceRating;

    while (cin.fail() || serviceRating < 1 || serviceRating > 5) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Input! Please enter a number between 1 and 5: ";
        cin >> serviceRating;
    }
    cout << "\nRate Your Overall Experience:" << endl;
    cout << "1. *         (Poor)\n2. **        (Fair)\n3. ***       (Good)\n4. ****      (Very Good)\n5. *****     (Excellent)" << endl;
    cout << "Enter rating (1 - 5): ";
    cin >> overallRating;

    while (cin.fail() || overallRating < 1 || overallRating > 5) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid Input! Please enter a number between 1 and 5: ";
        cin >> overallRating;
    }
    cin.ignore(1000, '\n'); 
    do 
	{
        cout << "\nPlease enter your comments/feedback: ";
        getline(cin, comments);
        bool isValidComment = false;
        for (size_t i = 0; i < comments.length(); i++) 
		{
        if (comments[i] != ' ' && comments[i] != '\t') 
		{
        isValidComment = true;
        break;
    }
}

        if (!isValidComment) 
		{
            cout << "Comments cannot be empty! Please enter valid feedback." << endl;
            comments = "";
        }
    } while (comments.length() == 0);

    system("cls");

    feedbackthanks(overallRating);
    cout << "Your feedback has been recorded successfully! We hope to serve you again." << endl;
    cout << "===================================================================\n" << endl;
    int feedbackChoice;
    cout << "1. Go to Main Menu" << endl;
    cout << "2. Exit" << endl;
    cout << "Enter choice: ";
    cin >> feedbackChoice;

    while (cin.fail() || feedbackChoice < 1 || feedbackChoice > 2) 
	{
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice! Select 1 or 2: ";
        cin >> feedbackChoice;
    }
    cin.ignore(1000, '\n');

    system("cls");
    if (feedbackChoice == 1) 
	{
        mainmenu(); 
    } 
	else 
	{
        cout << "Thank you! Exiting program...\n";
        exit(0);
    }
}

// -----------------exit function -----------------
void exitProgram() 
{ 
    cout << "===========================================================================" << endl;
    cout << "               Thank You for Choosing GRILL & THRILL!" << endl;
    cout << "===========================================================================" << endl;
    exit(0);
}

// ----------------- 4.mainmenu -----------------
void mainmenu() 
{
    int Mainchoice;
    bool running = true;

    do 
	{
        cout << "==============================================================================" << endl;
        cout << "                                    Main Menu                                   " << endl;
        cout << "==============================================================================" << endl;
        cout << "1. Restaurant Information" << endl;
        cout << "2. Food Menu" << endl;
        cout << "3. Search Food" << endl;
        cout << "4. Shopping Cart" << endl;
        cout << "5. Bill Generation" << endl;
        cout << "6. Payment" << endl;
        cout << "7. Feedback" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> Mainchoice;
        while (cin.fail() || Mainchoice < 1 || Mainchoice > 8) 
		{
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice!" << endl;
            cout << "------------------------------------------------------------------------------" << endl;
            cout << "Please select between 1 and 8: ";
            cin >> Mainchoice;
        }
        cin.ignore(1000, '\n'); 

        system("cls");

        switch (Mainchoice) 
		{
            case 1: restaurantInfo(); break;
            case 2: foodMenu(); break;
            case 3: searchfood(); break;
            case 4: viewCart(); break;
            case 5: generateBill(); break;
            case 6: payment(); break;
            case 7: feedback(); break;	
            case 8: running = false; exitProgram(); break;
        }
    } while (running);
}

// -----------------  main function -----------------
int main() 
{
    cout << "===========================================================================" << endl;
    cout << "                               GRILL & THRILL                              " << endl;
    cout << "===========================================================================" << endl;
    cout << "                        Welcome to GRILL & THRILL" << endl;
    cout << "                         Where flavor meets fire!" << endl;
    cout << "                       Taste the thrill in every bite" << endl;
    cout << "===========================================================================" << endl;
    
    customerRegistration();
    return 0;
}
