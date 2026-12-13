// 功能：通过过程链接表转发对 testing::internal::IsSpace 的调用。
// 名称：IsSpace
// 地址：0x98a68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::IsSpace(char param_1)

{
  IsSpace(param_1);
  return;
}
