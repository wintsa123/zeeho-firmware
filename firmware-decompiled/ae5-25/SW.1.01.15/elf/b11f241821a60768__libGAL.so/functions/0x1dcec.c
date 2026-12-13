// 功能：功能未能确认；可见对 gcoHAL_IsFeatureAvailable、gcoHAL_QueryChipIdentity 的调用。
// 名称：gco2D_SetPixelMultiplyModeAdvanced
// 地址：0x1dcec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetPixelMultiplyModeAdvanced
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  uint local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xe);
  if (iVar1 == 1) {
    if (param_5 == 1) {
      gcoHAL_QueryChipIdentity(0,&local_28,local_24,0,0);
      if ((local_28 == 0x520) && (local_24[0] < 0x5520)) goto LAB_0001dd68;
    }
    iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x28;
    uVar2 = 0;
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(iVar1 + 0x274) = param_2;
    *(undefined4 *)(iVar1 + 0x278) = param_3;
    *(undefined4 *)(iVar1 + 0x27c) = param_4;
    *(int *)(iVar1 + 0x280) = param_5;
  }
  else {
LAB_0001dd68:
    uVar2 = 0xfffffff3;
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar2;
}
