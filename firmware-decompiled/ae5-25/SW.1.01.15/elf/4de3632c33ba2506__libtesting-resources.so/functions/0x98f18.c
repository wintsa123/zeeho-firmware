// 功能：通过过程链接表转发对 testing::TestResult::start_timestamp 的调用。
// 名称：start_timestamp
// 地址：0x98f18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::start_timestamp(TestResult *this)

{
  start_timestamp(this);
  return;
}
