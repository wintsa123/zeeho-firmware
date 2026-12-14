// 功能：共享内存文件 fallocate 回调：取 shmem inode 的 a_ops->fallocate，存在则转发其返回值，缺失返回 -EOPNOTSUPP。
// 名称：shm_fallocate
// 地址：0xc04fe13c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_fallocate(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 0x14) + 100);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc04fe14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
