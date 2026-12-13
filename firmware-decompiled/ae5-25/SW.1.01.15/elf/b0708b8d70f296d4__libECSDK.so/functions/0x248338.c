// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x248338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::~messages() */

messages<wchar_t> * __thiscall std::__cxx11::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
