// 功能：功能未能确认；可见对 gco2D_SetMaskedSourceEx、gcoOS_DebugStatus2Name 的调用。
// 名称：gco2D_SetMaskedSource
// 地址：0x1c318
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetMaskedSource(void)

{
  undefined4 uVar1;
  int in_r3;

  if (in_r3 == 0) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gco2D_SetMaskedSourceEx();
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
