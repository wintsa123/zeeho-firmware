// 功能：通过过程链接表转发对 dfb_agp_shutdown 的调用。
// 名称：dfb_agp_shutdown
// 地址：0x123e0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_agp_shutdown(void)

{
  dfb_agp_shutdown();
  return;
}
