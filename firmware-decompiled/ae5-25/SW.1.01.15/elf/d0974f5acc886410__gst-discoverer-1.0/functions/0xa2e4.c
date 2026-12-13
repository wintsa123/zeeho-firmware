// 功能：通过过程链接表转发对 g_idle_add 的调用。
// 名称：g_idle_add
// 地址：0xa2e4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void g_idle_add(void)

{
  g_idle_add();
  return;
}
