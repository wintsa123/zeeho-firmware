// 功能：实现 halbtcoutsrc_GetBtPatchVer：查询、读取或获取所需数据；调用 FUN_000a8ff0、mutex_lock_interruptible、FUN_000a9208、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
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
