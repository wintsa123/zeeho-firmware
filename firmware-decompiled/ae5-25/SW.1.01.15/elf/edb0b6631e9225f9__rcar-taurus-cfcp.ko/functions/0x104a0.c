// 功能：发送 data_log_status_show。
// 名称：send_data_log_status_show
// 地址：0x104a0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void send_data_log_status_show
               (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_send_data_log_status,&g_change_data_print,param_4);
  return;
}
