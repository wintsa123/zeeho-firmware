// 功能：析构 ctype_byname 对象。
// 名称：~ctype_byname
// 地址：0x41cb83e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype_byname<wchar_t>::~ctype_byname() */

ctype_byname<wchar_t> * __thiscall
std::ctype_byname<wchar_t>::~ctype_byname(ctype_byname<wchar_t> *this)

{
  ~ctype_byname(this);
  operator_delete(this);
  return this;
}
