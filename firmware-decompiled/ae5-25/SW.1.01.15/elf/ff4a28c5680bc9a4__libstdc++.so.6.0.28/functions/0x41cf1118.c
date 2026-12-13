// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41cf1118
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, true>::moneypunct(std::__moneypunct_cache<char, true>*, unsigned int) */

moneypunct<char,true> * __thiscall
std::moneypunct<char,true>::moneypunct
          (moneypunct<char,true> *this,__moneypunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__moneypunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__moneypunct_41d660e4;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
