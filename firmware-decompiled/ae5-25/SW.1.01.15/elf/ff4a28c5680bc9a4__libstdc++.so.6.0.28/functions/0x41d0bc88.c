// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41d0bc88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::moneypunct(__locale_struct*, char const*, unsigned int) */

moneypunct<wchar_t,false> * __thiscall
std::moneypunct<wchar_t,false>::moneypunct
          (moneypunct<wchar_t,false> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d66bbc;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)param_1);
  return this;
}
