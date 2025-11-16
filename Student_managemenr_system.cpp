#include <iostream>
#include <vector>
using namespace std ;

class student{
    private:
        int rollno , age ; 
        string name ; 
    public:
        student(int rollno , int age , string name){
            this->rollno = rollno ;
            this->age = age ; 
            this->name = name ;
        }

        void setrollno(int rollno){
            this->rollno = rollno ;
        }

        int getrollno(){
            return rollno ;
        }

        void setage(int age){
            this->age = age ;
        }

        int getage(){
            return age ;
        }

        void setname(string name){
            this->name = name ;
        }

        string getname(){
            return name ;
        }

        void displayStudent(){
            cout <<"Roll no : " << rollno << endl; 
            cout <<"Name : " << name << endl; 
            cout <<"Age : " << age << endl; 
        }

};

void deletestudent(vector<student> &st){
    int rollno ; 
    cout <<"Enter Roll no" << endl;
    cin >> rollno ;

    for(int i=0 ; i<st.size() ;i++){
        if(st[i].getrollno() == rollno){
            st.erase(st.begin() + i) ;
            cout <<"Student Deleted Successfully." << endl; 
            return ;
        }
    }
    cout <<"Student Not Found." << endl; 
}

void updatestudent(vector<student> &st){
    int rollno ; 
    cout <<"Enter Roll no" << endl;
    cin >> rollno ;

    for(int i=0 ; i<st.size() ;i++){
        if(st[i].getrollno() == rollno){
            string name ; 
            int age ; 

            cout <<"Enter New Name" << endl; 
            cin >> name ; 

            cout <<"Enter New Age" << endl; 
            cin >> age ; 

            st[i].setname(name) ;
            st[i].setage(age) ;

            cout <<"Student Updated Successfully." << endl; 
            return ;
        }
    }
    cout <<"Student Not Found." << endl; 
}

void searchstudent(vector<student> &st){
    int rollno ; 
    cout <<"Enter Roll no" << endl; 
    cin >> rollno ;

    for(int i=0 ; i<st.size() ;i++){
        if(st[i].getrollno() == rollno){
            st[i].displayStudent() ;
            return ;
        }
    }
}

void displayAllStudent(vector<student> &st){
    if(st.empty()) cout <<"No student found." <<endl ;
    else {
        for(int i=0 ; i<st.size() ;i++){
            st[i].displayStudent() ;
        }
    }
    return ;
}

void addNewStudent(vector<student> &st){
    int rollno,age ;
    string name ; 

    cout << "Enter Rollno" << endl; 
    cin >> rollno ; 

    for(int i=0 ; i<st.size() ;i++){
        if(st[i].getrollno() == rollno){
            cout <<"Student Already Exist" << endl ;
            return ;
        }
    }

    cout << "Enter Name" << endl; 
    cin >> name ; 

    cout << "Enter Age" << endl; 
    cin >> age ; 

    student s(rollno,age,name) ;
    st.push_back(s) ;

    cout <<"Student Added Successfully." << endl ;


}

int main(){
    vector<student> v ;
    v.push_back(student(1,21,"Noopur")) ; //aks

    int op ; 
    cout <<"1. Add New Student" << endl; 
    cout <<"2. Display Student" << endl; 
    cout <<"3. Search Student" << endl; 
    cout <<"4. Update Student" << endl; 
    cout <<"5. Delete Student" << endl; 
    cout <<"6. Exit" << endl; 
    cout <<"Enter Your Choice " << endl; 
    cin>> op ; 

    do{
        switch(op){
            case 1:
                addNewStudent(v) ;
                break ;
            case 2:
                displayAllStudent(v) ;
                break ;
            case 3:
                searchstudent(v) ;
                break ;
            case 4:
                updatestudent(v) ;
                break ;
            case 5:
                deletestudent(v) ;
                break ;
            case 6:
                cout <<"Exiting..." << endl; 
                break ;
            default:
                cout <<"Invalid Choice" << endl; 
        }

        cout <<"1. Add New Student" << endl; 
        cout <<"2. Display Student" << endl; 
        cout <<"3. Search Student" << endl; 
        cout <<"4. Update Student" << endl; 
        cout <<"5. Delete Student" << endl; 
        cout <<"6. Exit" << endl; 
        cout <<"Enter Your Choice " << endl; 
        cin>> op ;
    }
    while(op != 6) ;
    return 0 ;

}