// 功能：通过过程链接表转发对 testing::internal::ToUpper 的调用。
// 名称：ToUpper
// 地址：0x9bbf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ToUpper(char param_1)

{
  ToUpper(param_1);
  return;
}
