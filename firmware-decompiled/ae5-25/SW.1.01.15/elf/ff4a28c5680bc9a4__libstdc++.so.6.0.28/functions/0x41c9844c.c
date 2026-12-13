// 功能：通过过程链接表转发对 std::messages::~messages 的调用。
// 名称：~messages
// 地址：0x41c9844c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  ~messages(this);
  return;
}
