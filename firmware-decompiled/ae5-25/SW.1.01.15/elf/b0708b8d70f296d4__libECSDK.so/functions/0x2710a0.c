// 功能：析构 moneypunct_byname 对象。
// 名称：~moneypunct_byname
// 地址：0x2710a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct_byname<wchar_t, false>::~moneypunct_byname() */

moneypunct_byname<wchar_t,false> * __thiscall
std::moneypunct_byname<wchar_t,false>::~moneypunct_byname(moneypunct_byname<wchar_t,false> *this)

{
  *(undefined ***)this = &PTR__moneypunct_byname_0032807c;
  moneypunct<wchar_t,false>::~moneypunct((moneypunct<wchar_t,false> *)this);
  operator_delete(this);
  return this;
}
