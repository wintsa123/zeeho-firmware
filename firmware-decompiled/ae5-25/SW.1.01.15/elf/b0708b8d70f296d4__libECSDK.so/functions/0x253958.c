// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x253958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<char, true>::~moneypunct_byname() */

moneypunct_byname<char,true> * __thiscall
std::__cxx11::moneypunct_byname<char,true>::~moneypunct_byname(moneypunct_byname<char,true> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_00326cdc;
  moneypunct<char,true>::~moneypunct((moneypunct<char,true> *)this);
  operator_delete(this);
  return this;
}
