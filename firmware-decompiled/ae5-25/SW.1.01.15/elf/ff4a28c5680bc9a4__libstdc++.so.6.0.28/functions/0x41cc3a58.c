// 功能：析构 ctype_byname 对象。
// 名称：~ctype_byname
// 地址：0x41cc3a58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype_byname<char>::~ctype_byname() */

ctype_byname<char> * __thiscall std::ctype_byname<char>::~ctype_byname(ctype_byname<char> *this)

{
  ~ctype_byname(this);
  operator_delete(this);
  return this;
}
