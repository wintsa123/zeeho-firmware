// 功能：通过过程链接表转发对 dfb_core_suspend 的调用。
// 名称：dfb_core_suspend
// 地址：0x12394
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_core_suspend(void)

{
  dfb_core_suspend();
  return;
}
