// 功能：析构 numpunct_byname 对象。
// 名称：~numpunct_byname
// 地址：0x271154
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct_byname<wchar_t>::~numpunct_byname() */

numpunct_byname<wchar_t> * __thiscall
std::numpunct_byname<wchar_t>::~numpunct_byname(numpunct_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__numpunct_byname_00327ef0;
  numpunct<wchar_t>::~numpunct((numpunct<wchar_t> *)this);
  operator_delete(this);
  return this;
}
