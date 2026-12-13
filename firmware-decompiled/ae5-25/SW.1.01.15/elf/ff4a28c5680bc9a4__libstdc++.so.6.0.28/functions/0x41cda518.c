// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41cda518
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::moneypunct(unsigned int) */

moneypunct<wchar_t,false> * __thiscall
std::__cxx11::moneypunct<wchar_t,false>::moneypunct(moneypunct<wchar_t,false> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d655bc;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
