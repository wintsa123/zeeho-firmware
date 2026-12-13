// 功能：通过过程链接表转发对 g_module_close 的调用。
// 名称：g_module_close
// 地址：0x8b44
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

void g_module_close(void)

{
  g_module_close();
  return;
}
