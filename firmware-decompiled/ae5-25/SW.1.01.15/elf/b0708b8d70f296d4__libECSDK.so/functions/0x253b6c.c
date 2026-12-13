// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x253b6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<char>::~messages_byname() */

messages_byname<char> * __thiscall
std::__cxx11::messages_byname<char>::~messages_byname(messages_byname<char> *this)

{
  *(undefined ***)this = &PTR__messages_byname_00326d98;
  messages<char>::~messages((messages<char> *)this);
  operator_delete(this);
  return this;
}
