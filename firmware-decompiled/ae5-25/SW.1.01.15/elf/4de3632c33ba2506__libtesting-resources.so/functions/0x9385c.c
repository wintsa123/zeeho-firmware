// 功能：通过过程链接表转发对 testing::internal::IsDigit 的调用。
// 名称：IsDigit
// 地址：0x9385c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::IsDigit(char param_1)

{
  IsDigit(param_1);
  return;
}
