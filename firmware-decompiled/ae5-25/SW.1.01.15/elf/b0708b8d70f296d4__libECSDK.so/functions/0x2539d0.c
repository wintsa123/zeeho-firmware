// 功能：析构 numpunct_byname 对象。
// 名称：~numpunct_byname
// 地址：0x2539d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct_byname<char>::~numpunct_byname() */

numpunct_byname<char> * __thiscall
std::__cxx11::numpunct_byname<char>::~numpunct_byname(numpunct_byname<char> *this)

{
  *(undefined ***)this = &PTR__numpunct_byname_00326c00;
  numpunct<char>::~numpunct((numpunct<char> *)this);
  operator_delete(this);
  return this;
}
