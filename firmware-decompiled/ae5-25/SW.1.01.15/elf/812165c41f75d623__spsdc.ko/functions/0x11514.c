// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：config_dmapio_mode_store
// 地址：0x11514
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_dmapio_mode_store(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcasecmp("dma",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0;
  }
  iVar1 = strcasecmp("pio",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 1;
    return 0;
  }
  return 0xffffffff;
}
