// 功能：通过过程链接表转发对 testing::TestResult::HasFatalFailure 的调用。
// 名称：HasFatalFailure
// 地址：0x93cd0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::HasFatalFailure(TestResult *this)

{
  HasFatalFailure(this);
  return;
}
