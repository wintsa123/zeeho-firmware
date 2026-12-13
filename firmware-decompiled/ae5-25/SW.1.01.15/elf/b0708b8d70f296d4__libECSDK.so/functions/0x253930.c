// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x253930
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<char, false>::~moneypunct_byname() */

moneypunct_byname<char,false> * __thiscall
std::__cxx11::moneypunct_byname<char,false>::~moneypunct_byname(moneypunct_byname<char,false> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_00326ca8;
  moneypunct<char,false>::~moneypunct((moneypunct<char,false> *)this);
  operator_delete(this);
  return this;
}
