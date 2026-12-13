// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41d0bf08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, true>::moneypunct(std::__moneypunct_cache<wchar_t, true>*, unsigned int)
    */

moneypunct<wchar_t,true> * __thiscall
std::moneypunct<wchar_t,true>::moneypunct
          (moneypunct<wchar_t,true> *this,__moneypunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__moneypunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__moneypunct_41d66b88;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
