// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：halbtcoutsrc_GetBtPatchVer
// 地址：0xa9ea8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_GetBtPatchVer(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x34) < 6) && (iVar1 = FUN_000a8ff0(), iVar1 == 1)) {
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    iVar1 = FUN_000a9208(param_1,0,0,0,0);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x30) = GLBtcBtMpRptRsp._0_4_;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  return *(undefined4 *)(param_1 + 0x30);
}
