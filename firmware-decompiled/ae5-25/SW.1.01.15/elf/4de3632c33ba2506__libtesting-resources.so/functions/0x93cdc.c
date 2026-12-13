// 功能：通过过程链接表转发对 testing::internal::ShouldUseColor 的调用。
// 名称：ShouldUseColor
// 地址：0x93cdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ShouldUseColor(bool param_1)

{
  ShouldUseColor(param_1);
  return;
}
