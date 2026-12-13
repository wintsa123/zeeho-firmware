// 功能：将调用转交给 sprintf。
// 名称：config_timeout_factor_show
// 地址：0x107b8
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_timeout_factor_show(int param_1,char *param_2)

{
  sprintf(param_2,"*timeout_factor: %d\n",*(int *)(param_1 + 0xa0));
  return;
}
