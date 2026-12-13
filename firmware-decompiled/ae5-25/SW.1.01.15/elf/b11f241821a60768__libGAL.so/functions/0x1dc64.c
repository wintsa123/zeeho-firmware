// 功能：功能未能确认；可见对 gcoHAL_IsFeatureAvailable 的调用。
// 名称：gco2D_SetSourceGlobalColorAdvanced
// 地址：0x1dc64
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetSourceGlobalColorAdvanced(int param_1,undefined4 param_2)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xe);
  if (iVar1 == 1) {
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x2ac) = param_2;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0xfffffff3;
}
