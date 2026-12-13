// 功能：通过过程链接表转发对 testing::TestResult::Skipped 的调用。
// 名称：Skipped
// 地址：0x93bc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::Skipped(TestResult *this)

{
  Skipped(this);
  return;
}
