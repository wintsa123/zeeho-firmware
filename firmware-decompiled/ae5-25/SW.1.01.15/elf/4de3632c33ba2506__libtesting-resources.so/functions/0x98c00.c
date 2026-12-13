// 功能：通过过程链接表转发对 testing::TestInfo::file 的调用。
// 名称：file
// 地址：0x98c00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestInfo::file(void)

{
  file();
  return;
}
