// 功能：功能未能确认；可见对 sp_clk_get、sprintf 的调用。
// 名称：config_controller_clock_show
// 地址：0x108cc
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_controller_clock_show(undefined4 param_1,char *param_2)

{
  uint param2;

  param2 = sp_clk_get(0x13);
  sprintf(param_2,"controller clock: %u\n",param2);
  return;
}
