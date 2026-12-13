// 功能：功能未能确认；可见对 gco2D_SetTargetEx、gcoOS_DebugStatus2Name 的调用。
// 名称：gco2D_SetTarget
// 地址：0x1c554
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetTarget(void)

{
  undefined4 uVar1;
  uint in_r3;

  if (in_r3 < 2) {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gco2D_SetTargetEx();
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  else {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  return uVar1;
}
