// 功能：通过过程链接表转发对 testing::TestSuite::should_run 的调用。
// 名称：should_run
// 地址：0x99e48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::should_run(TestSuite *this)

{
  should_run(this);
  return;
}
