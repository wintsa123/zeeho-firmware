// 功能：通过过程链接表转发对 dfb_vt_shutdown 的调用。
// 名称：dfb_vt_shutdown
// 地址：0x12254
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_vt_shutdown(void)

{
  dfb_vt_shutdown();
  return;
}
