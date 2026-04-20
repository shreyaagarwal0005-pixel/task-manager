#include<iostream>
#include<vector>
#include<fstream>
using namespace std;
int main()
{
   vector<string>tasks;
   vector<string>status;
   vector<string>deadline;

   int n,m,l=1,k=0;
   string task,date,cdate;
   cout<<"No. of tasks to add"<<endl;
   cin>>m;

   while(1)
   {
   cout<<"1. Add a new task"<<endl;
   cout<<"2. View tasks"<<endl;
   cout<<"3. Change status"<<endl;
   cout<<"4. Delete task"<<endl;
   cout<<"5. Check deadlines"<<endl;
   cout<<"6. Exit"<<endl;
   cout<<"Enter your choice"<<endl;
   cin>>n;


      if(n==1)
      {
         cout<<"Enter task"<<endl;
         cout<<"Enter date"<<endl;
         cin.ignore();

        for(int i=0;i<m;i++)
        {
           cout<<i+1<<"."<<endl;
           getline(cin, task);
           getline(cin,date);
           tasks.push_back(task);
           status.push_back("Pending");
           deadline.push_back(date);

        }
      }
      else if(n==2)
      {
         cout<<"Tasks are:"<<endl;
         for(int i=0;i<tasks.size();i++)
        {
           cout<<i+1<<"."<<tasks[i]+"|"+status[i]+"|"+deadline[i]<<endl;
        }
      }
      else if(n==3)
      {
         cout<<"Enter task no."<<endl;
         cin>>m;
         status[m-1]="Completed";
         }


      else if(n==4)
      {
          cout<<"task that you want to delete"<<endl;
      cin>>l;
         tasks.erase(tasks.begin()+l-1);
         status.erase(status.begin()+l-1);
         deadline.erase(deadline.begin()+l-1);
      }
      else if(n==5)
      {
         cout<<"Enter current date"<<endl;
         cin.ignore();
         getline(cin,cdate);
      for(int i=0;i<deadline.size();i++)
        {
           if(status[i]=="Completed")
        {
           cout<<tasks[i]+"|"+status[i]+"|"+"Completed"<<endl;
        }

         else if(cdate>deadline[i])
         {
            cout<<tasks[i]<<"|"<<status[i]<<"| Deadline alert"<<endl;

         }
         else if(deadline[i]>cdate)
            cout<<tasks[i]+"|"+status[i]+"|"+"Pending"<<endl;

      }
      }
      else if(n==6)
      {
         cout<<"Exit"<<endl;
         break;
      }
      else
         {
            cout<<"Invalid choice"<<endl;
         }
   }
   return 0;
}
