// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x2968c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::~numpunct() */

numpunct<wchar_t> * __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  ~numpunct(this);
  operator_delete(this);
  return this;
}
