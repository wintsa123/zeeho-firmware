// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x41cf0538
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct_byname<char, true>::~moneypunct_byname() */

moneypunct_byname<char,true> * __thiscall
std::moneypunct_byname<char,true>::~moneypunct_byname(moneypunct_byname<char,true> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_41d661f4;
  moneypunct<char,true>::~moneypunct((moneypunct<char,true> *)this);
  operator_delete(this);
  return this;
}
