// 功能：通过过程链接表转发对 testing::TestInfo::test_suite_name 的调用。
// 名称：test_suite_name
// 地址：0x96f38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestInfo::test_suite_name(void)

{
  test_suite_name();
  return;
}
