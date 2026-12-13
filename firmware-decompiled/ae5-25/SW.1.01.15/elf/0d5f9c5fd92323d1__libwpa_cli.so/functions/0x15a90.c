// 功能：通过过程链接表转发对 eloop_terminate 的调用。
// 名称：eloop_terminate
// 地址：0x15a90
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_terminate(void)

{
  eloop_terminate();
  return;
}
