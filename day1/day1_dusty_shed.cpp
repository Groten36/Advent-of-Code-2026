#include <vector>
#include <map>
#include <iostream>
#include <fstream>

int main(){
    std::ifstream file("data.txt");

    if(!file.is_open()){
        std::cerr<<"ERROR!";
        return 1;
    }

    std::vector<int> data;
    int n;
    while(file>>n){
        data.push_back(n);
    }

    std::map<int,int> indexes;
    for(auto d:data){
        ++indexes[d];
    }
    std::vector<int> highest;
    std::vector<int> lowest;
    for(auto i=0;i<3;i++){
    int max=0;
    int max_index=0;
    int min=1000;
    int min_index=1000000000;
    for(auto i : indexes){
        if(i.second>max){
            max=i.second;
            max_index=i.first;
        }
        if(i.second<min){
            min=i.second;
            min_index=i.first;
        }
    }
    highest.push_back(max_index);
    indexes.erase(max_index);
    lowest.push_back(min_index);
    indexes.erase(min_index);
}
std::cout<<highest[0]*highest[1]*highest[2]<<"\n";
std::cout<<lowest[0]*lowest[1]*lowest[2]<<"\n";
return 0;
}