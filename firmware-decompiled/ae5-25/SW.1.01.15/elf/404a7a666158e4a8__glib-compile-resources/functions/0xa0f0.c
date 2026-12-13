// 功能：通过过程链接表转发对 g_slice_alloc 的调用。
// 名称：g_slice_alloc
// 地址：0xa0f0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_slice_alloc(void)

{
  g_slice_alloc();
  return;
}
