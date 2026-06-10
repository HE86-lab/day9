#include<iostream>
#include<string>
#include<ctime>
using  namespace std;


//结构体作为函数参数
//将学生传入到一个参数中，打印学生身上的所有信息

//struct  student {
//	string name;
//	int age;
//	int score;
//};
//
//
////值传递
//void pri(struct student s) {
//	s.age = 1000;
//	cout << s.name << s.age << s.score << endl;
//}
//
////地址传递
//void pri1(struct student* v) {
//	v->age = 1000;
//	cout << v->name << v->age << v->score;
//}
//
//int  main() {
//	student s = { "小白",20,100 };
//	student v = { "小明",20,100 };
//	pri( s);
//	pri1(&v);
//	cout << s.name << " " << s.age << " " << s.score << endl;
//	cout << v.name << " " << v.age << " " << v.score << endl;
//	system("pause");
//	return  0;
//}



//结构体中const的使用场景
//用const来防止误操作
//struct student {
//	string name;
//	int age;
//	int score;
//};
// 
////指针可以减少内存空间，而且不会复制新的副本
//
//
////*&  sp1
////可以修改外面那个指针变量本身的指向。
//void change(const  struct student*&  sp1,const student* s2) {
//	//s1->age = 100;
//	sp1 = s2;
//}
//
//int main() {
//	student s1 = { "小明",20,100 };
//	student s2 = { "小白",20,100 };
//	const student* sp1=&s1;
//	change(sp1,& s2);
//	cout << sp1->name << sp1->age << sp1->score;
//	system("pause");
//	return 0;
//}



//每名老师带5个学生，共有3个老师
//struct student {
//	string  name;
//	int  score;
//};
//
//struct teacher {
//	string name;
//	student sarr[5];
//
// };
////给老师和学生赋值的函数
//void  zhi(struct teacher* s,int len) {
//	string name = "abcdef";
//	for (int i = 0; i < len; i++) {
//		s->name = "teacher_";
//		s->name += name[i];
//		for (int j = 0; j <5; j++) {
//			s->sarr[j].name = "student_";
//			s->sarr[j].name += name[j];
//
//			int	random = rand() % 60 + 40;
//			s->sarr[j].score = random;
//		}
//		s++;
//	}
//
//
//
//}
//
//void printft(struct teacher* s, int len) {
//	for (int i = 0; i < len; i++) {
//		cout << "老师姓名" << s->name << endl;
//		for (int j = 0; j < 5; j++) {
//			cout << "学生" << j << "姓名" << s->sarr[j].name << "学生分数" <<s->sarr[j].score << endl;
//		}
//		s++;
//	}
//}
//
//int main() {
//	srand((unsigned int)time(NULL));
//	teacher carr[5];
//	zhi(carr, 3);
//	printft(carr, 3);
//
//
//
//	system("pause");
//	return 0;
//}



//五个英雄,年龄从小到大排序（冒泡排序）
struct heros {
	string name;
	int age;
	string  gender;
};
//创建函数交换所有值
void  changebal(struct heros* s, int  len) {
	for (int i = 0; i < len-1; i++) {
		for (int j = 0; j < len-i-1; j++) {
			if (s->age < (s + 1)->age) {
				int temp1 = s->age;
				s->age = (s + 1)->age;
				(s + 1)->age = temp1;

				string  temp2 = s->name;
				s->name = (s + 1)->name;
				(s + 1)->name = temp2;

				string temp3 = s->gender;
				s->gender = (s + 1)->gender;
				(s + 1)->gender = temp3;
			}
		}
		s++;
	}
}
//创建函数输出
void  cout1(struct heros* s, int len) {
	for (int i = 0; i < len; i++) {
		cout << "\t姓名是" << s->name << "\t年龄" << s->age << "\t性别" << s->gender << endl;
		s++;
	}
}


int main() {
	heros arrt[5] = {
		{"刘备",23,"男"},
		{"关羽",22,"男"},
		{"张飞",20,"男"},
		{"赵云",21,"男"},
		{"貂蝉",19,"女"}
	};
	int len = 5;
	changebal(arrt, len);
	cout1(arrt, len);




	system("pause");
	return 0;
}