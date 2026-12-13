// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x41cda0dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<wchar_t>::~messages_byname() */

messages_byname<wchar_t> * __thiscall
std::__cxx11::messages_byname<wchar_t>::~messages_byname(messages_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__messages_byname_41d656fc;
  messages<wchar_t>::~messages((messages<wchar_t> *)this);
  operator_delete(this);
  return this;
}
