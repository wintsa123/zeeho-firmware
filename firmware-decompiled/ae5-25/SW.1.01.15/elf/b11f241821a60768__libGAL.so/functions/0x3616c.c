// 功能：功能未能确认；可见对 gcoOS_AcquireMutex 的调用。
// 名称：gcoOS_LockPLS
// 地址：0x3616c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_LockPLS(void)

{
  undefined4 uVar1;

  if (DAT_000554e8 == 0) {
    return 0;
  }
  uVar1 = gcoOS_AcquireMutex(DAT_00055498,DAT_000554e8,0xffffffff);
  return uVar1;
}
