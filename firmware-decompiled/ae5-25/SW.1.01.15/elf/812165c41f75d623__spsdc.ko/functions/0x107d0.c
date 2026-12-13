// 功能：将调用转交给 sprintf。
// 名称：config_timeout_counter_show
// 地址：0x107d0
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_timeout_counter_show(undefined4 param_1,char *param_2)

{
  sprintf(param_2,"timeout_counter: %d\n",DAT_00013904);
  return;
}
