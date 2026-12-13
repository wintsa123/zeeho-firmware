// 功能：通过过程链接表转发对 testing::AssertionResult::AppendMessage 的调用。
// 名称：AppendMessage
// 地址：0x97fd0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::AssertionResult::AppendMessage(Message *param_1)

{
  AppendMessage(param_1);
  return;
}
