// 功能：功能未能确认；可见对 nl_cli_tc_register 的调用。
// 名称：_INIT_1
// 地址：0x1073c
// 组件：htb.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  nl_cli_tc_register(&DAT_00022128);
  nl_cli_tc_register(&DAT_00022140);
  return;
}
