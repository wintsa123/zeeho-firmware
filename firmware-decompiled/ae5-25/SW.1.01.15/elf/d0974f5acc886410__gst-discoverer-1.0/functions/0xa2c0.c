// 功能：通过过程链接表转发对 g_main_loop_unref 的调用。
// 名称：g_main_loop_unref
// 地址：0xa2c0
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void g_main_loop_unref(void)

{
  g_main_loop_unref();
  return;
}
