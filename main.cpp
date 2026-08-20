/*#include <iostream> 
using namespace std; 
    int main() 
{ 
    char vehicle; 
    double rate; 
    int hours; 
    cout<<"Enter type of vehicle:"; 
    cin>>vehicle; 
    cout<<"Enter the hours of parking vehicle:"; 
    cin>>hours; 
       if(vehicle == 'C') { 
        if (hours>3) 
        rate = ((hours - 3)*1.50)+(3*1.00); 
        else 
        rate = (hours*1.00); 
    } 
     else if (vehicle == 'L') { 
        if (hours>3) 
        rate = ((hours - 3)*2.50)+(3*1.50); 
        else 
        rate = (hours *1.50); 
    } 
   if(vehicle == 'B') { 
        if (hours>3) 
        rate = ((hours - 3)*3.50)+(3*2.00); 
        else 
        rate = (hours*2.00); 
    } 
     
    cout<< "Ringgit Malaysia"<<rate<<endl; 
 
    return 0; 
} */
 
#include <iostream> 
using namespace std; 
int main() 
{ 
int unitsold; 
double totalpurchase; 
double discount; 
cout<<"please enter the unit sold : "; 
cin>>unitsold; 
if (unitsold >= 100){ 
totalpurchase = unitsold*20*0.5; 
cout <<"totalpurchase is RM"<<totalpurchase<< endl; 
} 
else if (unitsold <100 && unitsold>49){ 
totalpurchase = unitsold*20*0.6; 
cout <<"totalpurchase is RM"<<totalpurchase<< endl; 
} 
else if (unitsold<50 && unitsold>19){ 
totalpurchase = unitsold*20*0.7; 
cout <<"totalpurchase is RM"<<totalpurchase<< endl;     
} 
else if (unitsold<19 && unitsold>9){  
totalpurchase = unitsold*20*0.8; 
cout <<"totalpurchase is RM"<<totalpurchase<< endl;  
} 
else if (unitsold<=9){ 
totalpurchase = (unitsold*20); 
cout <<"totalpurchase is RM"<<totalpurchase<< endl; 
} 
else{ 
cout<<"Error"<< endl; 
} 
return 0; 
} 


/*#include <iostream> 
 
using namespace std; 
 
int main() 
{ 
    double calories,fatgrams,percentagecalories,totalcalories; 
     
    cout<<" totalcalories is : "; 
    cin>>totalcalories; 
    cout<<"please enter fatgrams :"; 
    cin>> fatgrams; 
     
    calories = (fatgrams * 9); 
    cout<< "calories is "<< calories <<endl; 
     
    if (calories<=0.30 && calories>0){ 
        percentagecalories = (calories/totalcalories); 
        cout<< " the percentage of calories is "<< percentagecalories<<endl; 
    } 
     
    if (percentagecalories<=0){ 
    cout<< "not valid value"<< endl; 
    } 
     
    else{ 
        cout<<"Error"<< endl; 
    } 
 
    
    return 0; 
}*/