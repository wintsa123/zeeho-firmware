// 功能：通过过程链接表转发对 testing::TestSuite::name 的调用。
// 名称：name
// 地址：0x9b918
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestSuite::name(void)

{
  name();
  return;
}
