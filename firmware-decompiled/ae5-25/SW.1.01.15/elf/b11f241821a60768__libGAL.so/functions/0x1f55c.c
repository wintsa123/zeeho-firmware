// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_IsFeatureAvailable1
// 地址：0x1f55c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_IsFeatureAvailable1(void)

{
  undefined4 uVar1;

  DAT_00055528 = DAT_00055528 + 1;
  uVar1 = FUN_0002ef10(0);
  gcoOS_DebugStatus2Name();
  DAT_00055528 = DAT_00055528 + 1;
  return uVar1;
}
