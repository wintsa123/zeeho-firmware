// 功能：通过过程链接表转发对 eloop_run 的调用。
// 名称：eloop_run
// 地址：0x15448
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_run(void)

{
  eloop_run();
  return;
}
