// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x253b38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::~messages() */

messages<char> * __thiscall std::__cxx11::messages<char>::~messages(messages<char> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
