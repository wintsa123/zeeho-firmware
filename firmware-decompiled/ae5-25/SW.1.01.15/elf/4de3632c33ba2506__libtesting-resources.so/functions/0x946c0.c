// 功能：通过过程链接表转发对 testing::TestResult::GetTestPartResult 的调用。
// 名称：GetTestPartResult
// 地址：0x946c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::GetTestPartResult(TestResult *this,int param_1)

{
  GetTestPartResult(this,param_1);
  return;
}
