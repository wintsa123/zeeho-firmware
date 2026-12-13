// 功能：功能未能确认；可见对 nl_cli_tc_unregister 的调用。
// 名称：entry
// 地址：0x1071c
// 组件：htb.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  nl_cli_tc_unregister(&DAT_00022140);
  nl_cli_tc_unregister(&DAT_00022128);
  return;
}
