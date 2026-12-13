// 功能：构造 ctype_byname 对象。
// 名称：ctype_byname
// 地址：0x41cd9614
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype_byname<char>::ctype_byname(std::__cxx11::string const&, unsigned int) */

ctype_byname<char> * __thiscall
std::ctype_byname<char>::ctype_byname(ctype_byname<char> *this,string *param_1,uint param_2)

{
  ctype_byname(this,*(char **)param_1,param_2);
  return this;
}
