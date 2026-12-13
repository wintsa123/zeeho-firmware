// 功能：TestSuite：设置 should_run。
// 名称：set_should_run
// 地址：0xbb122
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::set_should_run(bool) */

void __thiscall testing::TestSuite::set_should_run(TestSuite *this,bool param_1)

{
  this[0x40] = (TestSuite)param_1;
  return;
}
