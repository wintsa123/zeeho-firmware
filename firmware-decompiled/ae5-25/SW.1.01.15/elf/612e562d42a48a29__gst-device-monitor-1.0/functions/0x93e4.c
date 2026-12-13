// 功能：通过过程链接表转发对 g_printerr 的调用。
// 名称：g_printerr
// 地址：0x93e4
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void g_printerr(void)

{
  g_printerr();
  return;
}
