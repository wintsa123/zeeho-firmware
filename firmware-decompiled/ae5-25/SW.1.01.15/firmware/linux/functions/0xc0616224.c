// 功能：功能未能确认；可见对 printk、cfcp_report_key 的调用。
// 名称：cfcp_key_value_report
// 地址：0xc0616224
// 组件：Linux
// 反编译器：Ghidra 12.2

void cfcp_key_value_report(undefined4 param_1,undefined4 param_2)

{
  printk(&DAT_c077afd0,param_1,param_2);
  cfcp_report_key(param_1,param_2);
  return;
}
