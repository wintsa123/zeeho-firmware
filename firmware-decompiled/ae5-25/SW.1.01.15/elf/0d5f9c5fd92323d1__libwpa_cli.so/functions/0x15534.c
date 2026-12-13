// 功能：通过过程链接表转发对 os_get_time 的调用。
// 名称：os_get_time
// 地址：0x15534
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_get_time(void)

{
  os_get_time();
  return;
}
