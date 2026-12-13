// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char,char_const*&,true>
// 地址：0x96d48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<char,char_const*>::pair<char,char_const*&,true>
          (pair<char,char_const*> *this,char *param_1,char **param_2)

{
  pair<char,char_const*&,true>(this,param_1,param_2);
  return;
}
