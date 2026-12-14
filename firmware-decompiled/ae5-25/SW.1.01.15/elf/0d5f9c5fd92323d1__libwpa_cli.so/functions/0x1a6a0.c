// 功能：实现 cli_txt_list_flush：复制、移动或整理数据；调用 cli_txt_list_free，包含循环遍历。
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
