// 功能：通过过程链接表转发对 testing::internal::AlwaysFalse 的调用。
// 名称：AlwaysFalse
// 地址：0x99674
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::AlwaysFalse(void)

{
  AlwaysFalse();
  return;
}
