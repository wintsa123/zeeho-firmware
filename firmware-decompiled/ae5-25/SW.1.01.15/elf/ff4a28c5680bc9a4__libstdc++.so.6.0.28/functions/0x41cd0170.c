// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x41cd0170
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<char, true>::~moneypunct_byname() */

moneypunct_byname<char,true> * __thiscall
std::__cxx11::moneypunct_byname<char,true>::~moneypunct_byname(moneypunct_byname<char,true> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_41d65338;
  moneypunct<char,true>::~moneypunct((moneypunct<char,true> *)this);
  operator_delete(this);
  return this;
}
