// 功能：通过过程链接表转发对 g_queue_is_empty 的调用。
// 名称：g_queue_is_empty
// 地址：0xa204
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_queue_is_empty(void)

{
  g_queue_is_empty();
  return;
}
