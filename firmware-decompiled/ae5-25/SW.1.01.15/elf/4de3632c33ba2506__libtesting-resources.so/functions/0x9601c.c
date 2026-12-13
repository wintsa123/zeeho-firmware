// 功能：通过过程链接表转发对 testing::TestPartResult::file_name 的调用。
// 名称：file_name
// 地址：0x9601c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestPartResult::file_name(void)

{
  file_name();
  return;
}
