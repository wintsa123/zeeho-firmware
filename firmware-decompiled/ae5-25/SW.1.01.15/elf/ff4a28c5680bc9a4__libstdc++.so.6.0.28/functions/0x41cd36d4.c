// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x41cd36d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::numpunct(std::__numpunct_cache<char>*, unsigned int) */

numpunct<char> * __thiscall
std::__cxx11::numpunct<char>::numpunct(numpunct<char> *this,__numpunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__numpunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__numpunct_41d65238;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
