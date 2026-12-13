// 功能：通过过程链接表转发对 testing::TestSuite::AddTestInfo 的调用。
// 名称：AddTestInfo
// 地址：0x99230
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::AddTestInfo(TestSuite *this,TestInfo *param_1)

{
  AddTestInfo(this,param_1);
  return;
}
