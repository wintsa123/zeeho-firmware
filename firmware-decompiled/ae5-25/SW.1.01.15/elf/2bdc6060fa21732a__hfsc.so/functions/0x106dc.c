// 功能：功能未能确认；可见对 nl_cli_tc_unregister 的调用。
// 名称：entry
// 地址：0x106dc
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  nl_cli_tc_unregister(&DAT_00021110);
  nl_cli_tc_unregister(&DAT_000210f8);
  return;
}
