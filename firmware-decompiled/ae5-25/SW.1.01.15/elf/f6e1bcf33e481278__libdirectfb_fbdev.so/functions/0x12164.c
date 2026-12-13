// 功能：通过过程链接表转发对 dfb_screen_wait_vsync 的调用。
// 名称：dfb_screen_wait_vsync
// 地址：0x12164
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_screen_wait_vsync(void)

{
  dfb_screen_wait_vsync();
  return;
}
