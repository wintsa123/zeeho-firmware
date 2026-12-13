// 功能：通过过程链接表转发对 testing::internal::MakeAndRegisterTestInfo 的调用。
// 名称：MakeAndRegisterTestInfo
// 地址：0x955e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::MakeAndRegisterTestInfo(void)

{
  MakeAndRegisterTestInfo();
  return;
}
