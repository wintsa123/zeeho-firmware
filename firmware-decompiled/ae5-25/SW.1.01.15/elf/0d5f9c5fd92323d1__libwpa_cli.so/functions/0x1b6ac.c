// 功能：将 1 写入 DAT_000343c8。
// 名称：eloop_terminate
// 地址：0x1b6ac
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_terminate(void)

{
  DAT_000343c8 = 1;
  return;
}
