// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char_const(&)[5],char_const(&)[10],true>
// 地址：0x15f880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[5],char_const(&)[10],true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,char *param_2)

{
  pair<char_const(&)[5],char_const(&)[10],true>(this,param_1,param_2);
  return;
}
