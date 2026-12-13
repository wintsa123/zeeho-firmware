// 功能：通过过程链接表转发对 os_get_random 的调用。
// 名称：os_get_random
// 地址：0x15804
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_get_random(void)

{
  os_get_random();
  return;
}
