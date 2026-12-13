// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x41cf0964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages_byname<char>::~messages_byname() */

messages_byname<char> * __thiscall
std::messages_byname<char>::~messages_byname(messages_byname<char> *this)

{
  *(undefined ***)this = &PTR__messages_byname_41d662d0;
  messages<char>::~messages((messages<char> *)this);
  operator_delete(this);
  return this;
}
