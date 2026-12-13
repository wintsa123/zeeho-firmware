// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：halbtcoutsrc_GetBtPatchVer
// 地址：0xa7464
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_GetBtPatchVer(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x34) < 6) && (iVar1 = FUN_000a652c(), iVar1 == 1)) {
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    iVar1 = FUN_000a6744(param_1,0,0,0,0);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x30) = GLBtcBtMpRptRsp._0_4_;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  return *(undefined4 *)(param_1 + 0x30);
}
