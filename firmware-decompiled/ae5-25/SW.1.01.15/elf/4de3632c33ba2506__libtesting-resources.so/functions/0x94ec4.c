// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char_const*&,char_const*,true>
// 地址：0x94ec4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<char_const*,std::__cxx11::string>::pair<char_const*&,char_const*,true>
          (pair<char_const*,std::__cxx11::string> *this,char **param_1,char **param_2)

{
  pair<char_const*&,char_const*,true>(this,param_1,param_2);
  return;
}
