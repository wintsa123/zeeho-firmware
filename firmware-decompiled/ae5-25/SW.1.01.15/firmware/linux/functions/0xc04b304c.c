// 功能：块设备页释放：取 bdev inode 的 bd_holder，若 holder 文件系统提供 releasepage 回调则转发调用，否则用 try_to_free_buffers 释放该页的缓冲区
// 名称：blkdev_releasepage
// 地址：0xc04b304c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_releasepage(int param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(**(int **)(param_1 + 4) + -100);
  if (iVar1 == 0) {
    try_to_free_buffers();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x24) + 0x4c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    try_to_free_buffers();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04b3068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,param_1,param_2);
  return;
}
