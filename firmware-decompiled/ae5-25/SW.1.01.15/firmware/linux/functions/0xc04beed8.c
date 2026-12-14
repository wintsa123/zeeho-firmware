// 功能：VFS 层测试文件锁的入口：若 file->f_op->lock(+0x44) 为空，或 inode 未设置 0x08000000 强制锁标志位（*(inode+0x34)<<4<0 判），则调用本地 posix_test_lock(file, fl) 处理并返回 0；否则调用 f_op->lock(file, F_GETLK(5), fl) 交由文件系统实现并返回其结果
// 名称：vfs_test_lock
// 地址：0xc04beed8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_test_lock(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x44);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    posix_test_lock(param_1);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04beef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,5,param_2);
  return uVar1;
}
