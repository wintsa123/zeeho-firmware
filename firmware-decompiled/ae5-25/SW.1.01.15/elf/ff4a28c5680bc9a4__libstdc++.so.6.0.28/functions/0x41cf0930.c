// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x41cf0930
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<char>::~messages() */

messages<char> * __thiscall std::messages<char>::~messages(messages<char> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
