// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char_const(&)[10],std::__cxx11::string,true>
// 地址：0x1b896c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[10],std::__cxx11::string,true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,string *param_2
          )

{
  pair<char_const(&)[10],std::__cxx11::string,true>(this,param_1,param_2);
  return;
}
