// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x41d0c56c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::numpunct(std::__numpunct_cache<wchar_t>*, unsigned int) */

numpunct<wchar_t> * __thiscall
std::numpunct<wchar_t>::numpunct(numpunct<wchar_t> *this,__numpunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__numpunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__numpunct_41d66ab4;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
