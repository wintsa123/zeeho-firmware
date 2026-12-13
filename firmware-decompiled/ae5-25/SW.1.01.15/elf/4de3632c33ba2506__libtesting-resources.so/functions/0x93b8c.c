// 功能：通过过程链接表转发对 testing::internal::Timer::Elapsed 的调用。
// 名称：Elapsed
// 地址：0x93b8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::Timer::Elapsed(void)

{
  Elapsed();
  return;
}
