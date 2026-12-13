// 功能：功能未能确认；可见对 printk、show_nodes_of_bank 的调用。
// 名称：dlReport
// 地址：0xc0415e94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dlReport(void)

{
  printk(&DAT_c074a968,0,_DAT_c08362a8,_DAT_c08362ac + _DAT_c08362a8);
  show_nodes_of_bank(&DAT_c08362a8);
  printk(&DAT_c074a968,1,_DAT_c08362b0,_DAT_c08362b4 + _DAT_c08362b0);
  show_nodes_of_bank(&DAT_c08362b0);
  return;
}
