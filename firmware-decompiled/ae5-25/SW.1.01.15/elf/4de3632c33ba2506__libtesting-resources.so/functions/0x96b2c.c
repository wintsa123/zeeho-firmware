// 功能：通过过程链接表转发对 testing::AssertionResult::message 的调用。
// 名称：message
// 地址：0x96b2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::AssertionResult::message(AssertionResult *this)

{
  message(this);
  return;
}
