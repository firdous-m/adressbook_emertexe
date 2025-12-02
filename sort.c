#include <stdio.h>
#include "contact.h"
#include <string.h>
void stringToLower(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}
void sort(AddressBook *addressbook)
{
    char temp[40];
    char string1[20],string2[20];
      for(int i=0;i<addressbook->contact_count-1;i++)
      {
        for(int j=0;j<addressbook->contact_count-i-1;j++)
        {
            strcpy(string1,addressbook->contact_details[j].Name);
            strcpy(string2,addressbook->contact_details[j+1].Name);
            stringToLower(string1);
            stringToLower(string2);
            if(strcmp(string1,string2)>0)
            {
                  strcpy(temp,addressbook->contact_details[j].Name);
                  strcpy(addressbook->contact_details[j].Name,addressbook->contact_details[j+1].Name);
                  strcpy(addressbook->contact_details[j+1].Name,temp);

                   strcpy(temp,addressbook->contact_details[j].Mobile_number);
                  strcpy(addressbook->contact_details[j].Mobile_number,addressbook->contact_details[j+1].Mobile_number);
                  strcpy(addressbook->contact_details[j+1].Mobile_number,temp);

                   strcpy(temp,addressbook->contact_details[j].Mail_ID);
                  strcpy(addressbook->contact_details[j].Mail_ID,addressbook->contact_details[j+1].Mail_ID);
                  strcpy(addressbook->contact_details[j+1].Mail_ID,temp);

            }
        }
      }
}