// 功能：析构 ctype_byname 对象。
// 名称：~ctype_byname
// 地址：0x2517a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype_byname<char>::~ctype_byname() */

ctype_byname<char> * __thiscall std::ctype_byname<char>::~ctype_byname(ctype_byname<char> *this)

{
  *(undefined ***)this = &PTR__ctype_byname_00326a54;
  ctype<char>::~ctype((ctype<char> *)this);
  return this;
}
