// 功能：析构 numpunct_byname 对象。
// 名称：~numpunct_byname
// 地址：0x41cf05b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct_byname<char>::~numpunct_byname() */

numpunct_byname<char> * __thiscall
std::numpunct_byname<char>::~numpunct_byname(numpunct_byname<char> *this)

{
  *(undefined ***)this = &PTR__numpunct_byname_41d66034;
  numpunct<char>::~numpunct((numpunct<char> *)this);
  operator_delete(this);
  return this;
}
