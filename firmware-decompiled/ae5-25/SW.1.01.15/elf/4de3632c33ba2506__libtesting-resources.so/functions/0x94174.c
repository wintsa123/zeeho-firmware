// 功能：通过过程链接表转发对 testing::AssertionResult::failure_message 的调用。
// 名称：failure_message
// 地址：0x94174
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::AssertionResult::failure_message(AssertionResult *this)

{
  failure_message(this);
  return;
}
