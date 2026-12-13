// 功能：通过过程链接表转发对 g_resource_unref 的调用。
// 名称：g_resource_unref
// 地址：0x8d0c
// 组件：gresource
// 反编译器：Ghidra 12.2

void g_resource_unref(void)

{
  g_resource_unref();
  return;
}
