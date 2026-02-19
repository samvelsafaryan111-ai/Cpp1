#include <iostream>
#include <string>
#include <vector>

class Student{
    private:
    std::string studentName;
    int studentId;
    int gradeLevel;
    public:
    Student():studentName{"Unknown"},studentId{0},gradeLevel{0}{}
    Student(const std::string& name, int id, int grade){
        studentName = name;
        studentId = id;
        gradeLevel = grade;
    }
    void getter(){
        std::cout << "Name ` "<< studentName << "\nId ` "<< studentId << "\nGrade ` " << gradeLevel << std::endl;
    }
    ~Student() = default;
};
class Teacher{
    private:
    std::string teacherName;
    int teacherId;
    std::string subject;
    public:
    Teacher() : teacherName{"Unknown"},teacherId{0} {}
    Teacher(const std::string& name,int id,const std::string& sub){
        teacherName = name;
        teacherId = id;
        subject = sub;
    }
    void getter(){
        std::cout << "                 <Information about teacher>" << std::endl;
        std::cout << "Name ` "<< teacherName << "\nId ` "<< teacherId << "\nSubject ` " << subject << std::endl;
    }
    ~Teacher() = default;
};
class ClassRoom{
    private:
    std::string className;
    Teacher classTeacher;
    Student* students;
    int studentCount;
    int maxStudent;
    public:
    ClassRoom() : className{"Unknown"}, studentCount{0} {
        students = new Student[1];
    }
    ClassRoom(const std::string& name,Teacher teacher,int max) 
    : className{name}, classTeacher{teacher}, studentCount{0}, maxStudent{max} {
        students = new Student[max];
    }
    void adder(Student& student){
        if(studentCount < maxStudent){
            students[studentCount] = student;
            ++studentCount;
        }else{
            std::cout << "You tried to add a student, but there was no space:\n";
        }
    }
    void Display(){
        std::cout << "Class name `" << className << std::endl;
        classTeacher.getter();
        std::cout << "                 <Information about students>" << std::endl;
        for(int i = 0;i < studentCount;++i){
            std::cout << "Student (" << i+1 << ")" << std::endl;
            students[i].getter();
            std::cout << std::endl;
        } 
    }
    ~ClassRoom(){
        delete[] students;
    }
}; 
int main(){
    Teacher teacher("Mr. John Doe",10,"Mathematics");
    Student student1("Alice Johnson", 201, 10);
    Student student2("Bob Moore", 202, 10);
    Student student3("Charlie Brown", 203, 10);

    ClassRoom classroom("10th Grade Mathematics", teacher, 2);

    classroom.adder(student1);
    classroom.adder(student2);
    classroom.adder(student3);

    classroom.Display();

return 0;
}