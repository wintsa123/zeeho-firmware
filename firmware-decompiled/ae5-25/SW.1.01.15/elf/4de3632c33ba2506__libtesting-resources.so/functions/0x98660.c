// 功能：通过过程链接表转发对 testing::TestSuite::skipped_test_count 的调用。
// 名称：skipped_test_count
// 地址：0x98660
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::skipped_test_count(TestSuite *this)

{
  skipped_test_count(this);
  return;
}
