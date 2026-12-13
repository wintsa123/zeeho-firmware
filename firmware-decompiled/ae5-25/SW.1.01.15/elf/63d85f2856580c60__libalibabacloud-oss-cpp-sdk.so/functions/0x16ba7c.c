// 功能：通过过程链接表转发对 std::__cxx11::regex_traits::lookup_classname 的调用。
// 名称：lookup_classname<char_const*>
// 地址：0x16ba7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::regex_traits<char>::lookup_classname<char_const*>
          (regex_traits<char> *this,char *param_1,char *param_2,bool param_3)

{
  lookup_classname<char_const*>(this,param_1,param_2,param_3);
  return;
}
