// 功能：功能未能确认；可见对 gcoHAL_IsFeatureAvailable 的调用。
// 名称：gco2D_EnableDither
// 地址：0x1de08
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_EnableDither(int param_1,int param_2)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0x30);
  if (param_2 == 0 || iVar1 == 1) {
    *(int *)(param_1 + 0x1878) = param_2;
    DAT_00055520 = DAT_00055520 + 1;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0xfffffff3;
}
