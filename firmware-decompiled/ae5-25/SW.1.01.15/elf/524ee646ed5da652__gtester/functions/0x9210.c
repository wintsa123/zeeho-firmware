// 功能：通过过程链接表转发对 g_timer_new 的调用。
// 名称：g_timer_new
// 地址：0x9210
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_timer_new(void)

{
  g_timer_new();
  return;
}
