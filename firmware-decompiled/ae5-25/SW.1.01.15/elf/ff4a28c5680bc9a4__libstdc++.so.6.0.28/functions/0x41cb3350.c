// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x41cb3350
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::~moneypunct() */

moneypunct<char,false> * __thiscall
std::__cxx11::moneypunct<char,false>::~moneypunct(moneypunct<char,false> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
