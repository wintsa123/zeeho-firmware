// 功能：通过过程链接表转发对 os_zalloc 的调用。
// 名称：os_zalloc
// 地址：0x158cc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_zalloc(void)

{
  os_zalloc();
  return;
}
