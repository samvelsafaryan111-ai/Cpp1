#include <iostream>
#include <vector>
#include <string>

class Product{
    private:
    std::string name;
    int price;
    bool discount_flag = 0;
    public:
    Product( std::string name_m, int price_m) : name{name_m},price{price_m} {}
    void Display(){
        std::cout<<name<<"-y arje `" <<price<<"dram:"<<std::endl;
    }
    void set_name(const std::string name_m){
        name = name_m;
    }
    void set_price(int price_m){
        price =price_m;
    }
    std::string get_name(){
        return name;
    }
    int get_price(){
        return price;
    }
    void Discount(){
        if(discount_flag == 0){        
            price = price - price/10;
            discount_flag = 1;
        }
        else{
            std::cout<<"Arden zexjvel e:";
        }
    }
    ~Product() = default;

};
class Cart{
    private:
    std::vector<Product> products;
    public:
    Cart(){
        std::cout<< "Gorcum e 10 tokos zexj\n";
    }
    void Add(const Product& new_product){
        products.push_back(new_product);
    }
    void Remove( Product& rem_product){
        bool find_flag = 0;
        for(int i = 0;i < products.size();++i){
            if((products[i].get_name() == rem_product.get_name()) 
                && (products[i].get_price() == rem_product.get_price())){
                    products.erase(products.begin() + i);
                    find_flag = 1;
                }
            }
            if(find_flag == 0){
                std::cout<<"Chka nman apranq:\n";
            }
    }
    void Display_all(){
        int sum = 0;
        int dis_sum = 0;
        std::cout<<"APRANQY /HIN GINY / ZEXJVAC GINY(ays pahin gorcum e 10 tokos zexj)\n";
        for(int i = 0;i < products.size();++i){
            std::cout<<products[i].get_name() << " / "<<products[i].get_price()<<" dram / ";
            sum += products[i].get_price();
            products[i].Discount();
            std::cout<<products[i].get_price()<<"dram:\n";
            dis_sum += products[i].get_price();
        }
        std::cout<<"Kazmel e ` "<< sum <<std::endl;
        std::cout<<"Zexjic heto ` "<< dis_sum<<std::endl;
    }
    void Discount_one(Product dis_product){
        for(int i = 0;i < products.size();++i){
            if((products[i].get_name() == dis_product.get_name()) 
                && (products[i].get_price() == dis_product.get_price())){
                    products[i].Discount();
                }
        }
    }
    ~Cart() = default;
};
class Custmer{
    private:
    Cart cart;
    public:
    Custmer(){}
    void add_product(const Product& product_n){
        cart.Add(product_n);
    }
    void rem_product(Product product_r){
        cart.Remove(product_r);
    }
    void discount(Product product_d){
        cart.Discount_one(product_d);
    }
    void dispaly(){
        cart.Display_all();
    }
    ~Custmer() = default;
};
int main(){
    int n = 0;
    std::cout<< "Greq apranqneri qanaky:";
    std::cin>> n;
   
    Custmer custmer;
   
    for(int i = 0;i < n;++i){
        std::string name;
        int price;
        std::cout << "Greq apranqi anuny:("<<i+1 << ")";
        std::cin >>name;
        std::cout << "Greq giny:("<< i+1 <<")";
        std::cin >> price;
        custmer.add_product(Product(name,price));
    }
   
    char ch = 'y';
    while((ch == 'Y') || (ch == 'y')){
        std::cout<<"Uzum eq heracnel apranq? (Y/N)";
        std::cin>>ch;
        if((ch == 'Y') || (ch == 'y')){
            std::cout<<"Greq ayd apranqi anuny ev giny:\n";
            std::cout << "Anuny` ";
            std::string del;
            std::cin >> del;
            std::cout<< "Giny` ";
            int pr;
            std::cin >> pr;
            custmer.rem_product(Product(del,pr));
        }
    }
    
    custmer.dispaly();

    return 0;

}