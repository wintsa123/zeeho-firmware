// 功能：通过过程链接表转发对 testing::internal::FlushInfoLog 的调用。
// 名称：FlushInfoLog
// 地址：0x9b2f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FlushInfoLog(void)

{
  FlushInfoLog();
  return;
}
