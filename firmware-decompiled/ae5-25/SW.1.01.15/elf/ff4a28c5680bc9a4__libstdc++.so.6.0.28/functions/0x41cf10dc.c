// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41cf10dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, true>::moneypunct(unsigned int) */

moneypunct<char,true> * __thiscall
std::moneypunct<char,true>::moneypunct(moneypunct<char,true> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d660e4;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
