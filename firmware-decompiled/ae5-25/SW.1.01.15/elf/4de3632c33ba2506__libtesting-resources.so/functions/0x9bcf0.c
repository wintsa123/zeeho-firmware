// 功能：通过过程链接表转发对 testing::AssertionResult::AssertionResult 的调用。
// 名称：AssertionResult
// 地址：0x9bcf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::AssertionResult::AssertionResult(AssertionResult *this,AssertionResult *param_1)

{
  AssertionResult(this,param_1);
  return;
}
