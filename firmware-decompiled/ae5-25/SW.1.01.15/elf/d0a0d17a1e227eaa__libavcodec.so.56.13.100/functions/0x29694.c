// 功能：通过过程链接表转发对 swr_free 的调用。
// 名称：swr_free
// 地址：0x29694
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void swr_free(void)

{
  swr_free();
  return;
}
