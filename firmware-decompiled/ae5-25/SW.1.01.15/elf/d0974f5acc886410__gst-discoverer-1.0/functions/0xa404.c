// 功能：通过过程链接表转发对 g_get_current_dir 的调用。
// 名称：g_get_current_dir
// 地址：0xa404
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void g_get_current_dir(void)

{
  g_get_current_dir();
  return;
}
