// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x2714e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages_byname<wchar_t>::~messages_byname() */

messages_byname<wchar_t> * __thiscall
std::messages_byname<wchar_t>::~messages_byname(messages_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__messages_byname_0032818c;
  messages<wchar_t>::~messages((messages<wchar_t> *)this);
  return this;
}
