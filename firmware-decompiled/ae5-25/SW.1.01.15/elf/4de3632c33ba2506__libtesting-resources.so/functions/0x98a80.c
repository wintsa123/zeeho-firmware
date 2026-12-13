// 功能：通过过程链接表转发对 testing::UnitTest::ad_hoc_test_result 的调用。
// 名称：ad_hoc_test_result
// 地址：0x98a80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::ad_hoc_test_result(UnitTest *this)

{
  ad_hoc_test_result(this);
  return;
}
