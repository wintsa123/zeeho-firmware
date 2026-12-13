// 功能：通过过程链接表转发对 g_timer_elapsed 的调用。
// 名称：g_timer_elapsed
// 地址：0x927c
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_timer_elapsed(void)

{
  g_timer_elapsed();
  return;
}
