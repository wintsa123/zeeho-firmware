// 功能：通过过程链接表转发对 g_timer_destroy 的调用。
// 名称：g_timer_destroy
// 地址：0x94bc
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void g_timer_destroy(void)

{
  g_timer_destroy();
  return;
}
