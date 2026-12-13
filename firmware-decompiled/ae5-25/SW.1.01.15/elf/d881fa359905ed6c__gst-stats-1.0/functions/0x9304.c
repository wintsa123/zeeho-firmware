// 功能：通过过程链接表转发对 g_slist_free 的调用。
// 名称：g_slist_free
// 地址：0x9304
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void g_slist_free(void)

{
  g_slist_free();
  return;
}
