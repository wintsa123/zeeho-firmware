// 功能：返回表达式 DAT_000343c4 != 0 || DAT_000343c8 != 0 的值。
// 名称：eloop_terminated
// 地址：0x1b748
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

bool eloop_terminated(void)

{
  return DAT_000343c4 != 0 || DAT_000343c8 != 0;
}
