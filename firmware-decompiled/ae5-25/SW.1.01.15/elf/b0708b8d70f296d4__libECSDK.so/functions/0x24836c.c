// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x24836c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<wchar_t>::~messages_byname() */

messages_byname<wchar_t> * __thiscall
std::__cxx11::messages_byname<wchar_t>::~messages_byname(messages_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__messages_byname_00326934;
  messages<wchar_t>::~messages((messages<wchar_t> *)this);
  operator_delete(this);
  return this;
}
