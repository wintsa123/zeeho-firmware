// 功能：上报 CFCP 按键值：打印键码/状态后调用 cfcp_report_key 交给输入子系统。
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
