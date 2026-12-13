// 功能：通过过程链接表转发对 os_sleep 的调用。
// 名称：os_sleep
// 地址：0x15594
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_sleep(void)

{
  os_sleep();
  return;
}
