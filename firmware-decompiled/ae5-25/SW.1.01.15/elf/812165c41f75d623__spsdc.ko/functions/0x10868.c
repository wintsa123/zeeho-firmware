// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：config_mode_show
// 地址：0x10868
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_mode_show(int param_1,char *param_2,char *param_3)

{
  if (*(uint *)(param_1 + 4) < 3) {
    param_3 = (&PTR_DAT_00012548)[*(uint *)(param_1 + 4)];
  }
  sprintf(param_2,"*mode: %s\n",param_3);
  return;
}
