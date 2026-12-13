// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x41cf0510
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct_byname<char, false>::~moneypunct_byname() */

moneypunct_byname<char,false> * __thiscall
std::moneypunct_byname<char,false>::~moneypunct_byname(moneypunct_byname<char,false> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_41d661c0;
  moneypunct<char,false>::~moneypunct((moneypunct<char,false> *)this);
  operator_delete(this);
  return this;
}
