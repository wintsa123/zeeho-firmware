// 功能：通过过程链接表转发对 testing::TestSuite::ClearResult 的调用。
// 名称：ClearResult
// 地址：0x98abc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::ClearResult(TestSuite *this)

{
  ClearResult(this);
  return;
}
