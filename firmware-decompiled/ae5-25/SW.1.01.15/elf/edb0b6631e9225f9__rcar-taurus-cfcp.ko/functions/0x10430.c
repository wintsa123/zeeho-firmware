// 功能：将调用转交给 sprintf。
// 名称：xchange_data_print_show
// 地址：0x10430
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void xchange_data_print_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_change_data_print,&g_change_data_print,param_4);
  return;
}
