// 功能：取消文件锁：若 file->f_op->lock 回调存在且关联 inode 的状态位（inode+0x34 的 0x08000000 位）已设置，则以 (file, 0x405, fl) 调用 f_op->lock 取消锁并返回结果，否则返回 0
// 名称：vfs_cancel_lock
// 地址：0xc04be7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_cancel_lock(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x44);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04be7f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0x405,param_2);
  return uVar1;
}
