// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：config_dmapio_mode_show
// 地址：0x10800
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_dmapio_mode_show(int param_1,char *param_2)

{
  char *param2;

  if (*(int *)(param_1 + 0x40) == 0) {
    sprintf(param_2,"*dmapio_mode: %s\n","DMA");
    return;
  }
  param2 = "PIO";
  if (*(int *)(param_1 + 0x40) != 1) {
    param2 = (char *)0x0;
  }
  sprintf(param_2,"*dmapio_mode: %s\n",param2);
  return;
}
