#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUsers.h"
#include "clsInputValidate.h"
#include "clsMainScreen.h"
#include "Global.h"

class clsLoginScreen :protected clsScreen
{

private:


    static  bool _Login()
    {
        bool LoginFaild = false;
        short FailedLoginCount = 0;

        string Username, Password;
        do
        {

            if (LoginFaild)
            {
                FailedLoginCount++;
                
                    cout << "\nInvlaid Username/Password!\n";
                    cout << "You have " << (3 - FailedLoginCount)  << " trials left to login.\n\n";

                    if (FailedLoginCount == 3)
                    {
                        cout << "You are locked after 3 failed trials.\n\n";
                        return false;
                    }
            }

            cout << "Enter Username? ";
            Username = clsInputValidate::ReadString();
            cout << "Enter Password? ";
            Password = clsInputValidate::ReadString();

            CurrentUser = clsUser::Find(Username, Password);

            LoginFaild = CurrentUser.IsEmpty();

        } while (LoginFaild);
        CurrentUser.RegisterLogin();
        clsMainScreen::ShowMainMenue();
        return true;

    }

public:


    static bool ShowLoginScreen()
    {
        system("cls");
        _DrawScreenHeader("\t  Login Screen");
        return _Login();

    }

};


