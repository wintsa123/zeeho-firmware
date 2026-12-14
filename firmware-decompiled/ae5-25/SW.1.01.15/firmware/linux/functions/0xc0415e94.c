// 功能：打印分配器报告：分别输出两个 bank 的地址范围并列出各自节点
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
