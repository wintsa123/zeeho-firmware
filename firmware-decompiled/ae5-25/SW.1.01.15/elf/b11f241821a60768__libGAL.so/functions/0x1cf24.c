// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gco2D_FreeFilterBuffer
// 地址：0x1cf24
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_FreeFilterBuffer(int param_1)

{
  undefined4 uVar1;

  DAT_00055520 = DAT_00055520 + 1;
  uVar1 = FUN_00023e74(*(undefined4 *)(param_1 + 0x2198));
  gcoOS_DebugStatus2Name();
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
