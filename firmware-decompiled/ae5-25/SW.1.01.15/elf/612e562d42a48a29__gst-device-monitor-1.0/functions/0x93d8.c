// 功能：通过过程链接表转发对 g_timer_new 的调用。
// 名称：g_timer_new
// 地址：0x93d8
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void g_timer_new(void)

{
  g_timer_new();
  return;
}
