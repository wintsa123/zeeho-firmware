// 功能：通过过程链接表转发对 byte_array_free 的调用。
// 名称：byte_array_free
// 地址：0x123d4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void byte_array_free(void)

{
  byte_array_free();
  return;
}
