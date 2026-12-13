// 功能：功能未能确认；可见对 cli_txt_list_free 的调用。
// 名称：cli_txt_list_flush
// 地址：0x1a6a0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void cli_txt_list_flush(int *param_1)

{
  while ((param_1 != (int *)*param_1 && ((int *)*param_1 != (int *)0x0))) {
    cli_txt_list_free();
  }
  return;
}
