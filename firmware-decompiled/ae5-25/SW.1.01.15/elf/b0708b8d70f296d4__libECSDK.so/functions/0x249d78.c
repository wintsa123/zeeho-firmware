// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x249d78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::numpunct(__locale_struct*, unsigned int) */

numpunct<wchar_t> * __thiscall
std::__cxx11::numpunct<wchar_t>::numpunct
          (numpunct<wchar_t> *this,__locale_struct *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00326778;
  _M_initialize_numpunct(this,param_1);
  return this;
}
