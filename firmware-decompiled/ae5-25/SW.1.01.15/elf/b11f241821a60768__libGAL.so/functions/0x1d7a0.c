// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x254 处的操作。
// 名称：gco2D_EnableAlphaBlendAdvanced
// 地址：0x1d7a0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gco2D_EnableAlphaBlendAdvanced
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x28;
  *(undefined4 *)(iVar1 + 0x254) = param_2;
  *(undefined4 *)(iVar1 + 600) = param_3;
  *(undefined4 *)(iVar1 + 0x25c) = param_4;
  *(undefined4 *)(iVar1 + 0x260) = param_5;
  DAT_00055520 = DAT_00055520 + 2;
  *(undefined4 *)(iVar1 + 0x250) = 1;
  *(undefined4 *)(iVar1 + 0x264) = param_6;
  *(undefined4 *)(iVar1 + 0x268) = param_7;
  *(undefined4 *)(iVar1 + 0x26c) = 0;
  *(undefined4 *)(iVar1 + 0x270) = 0;
  return;
}
