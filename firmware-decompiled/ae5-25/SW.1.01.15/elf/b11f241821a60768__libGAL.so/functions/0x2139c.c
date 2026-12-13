// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_Unlock
// 地址：0x2139c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Unlock(void)

{
  int iVar1;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = FUN_00020798();
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return iVar1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
