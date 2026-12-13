// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x296328
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, true>::~moneypunct() */

moneypunct<wchar_t,true> * __thiscall
std::__cxx11::moneypunct<wchar_t,true>::~moneypunct(moneypunct<wchar_t,true> *this)

{
  ~moneypunct(this);
  operator_delete(this);
  return this;
}
