// 功能：功能未能确认；可见对 gcoOS_ReleaseMutex 的调用。
// 名称：gcoOS_UnLockPLS
// 地址：0x3619c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_UnLockPLS(void)

{
  undefined4 uVar1;

  if (DAT_000554e8 == 0) {
    return 0;
  }
  uVar1 = gcoOS_ReleaseMutex(DAT_00055498);
  return uVar1;
}
