// 功能：文件 flush 回调：持全局锁调用 yaffs_flush_file 将 inode 对应的 yaffs_obj 脏数据写回 NAND，并打印 clean/dirty 状态。
// 名称：yaffs_file_flush
// 地址：0xc04ef418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_file_flush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;

  pbVar2 = *(byte **)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
  uVar3 = *(undefined4 *)(pbVar2 + 8);
  if (DAT_c081a3c0 << 0x1e < 0) {
    pcVar1 = "dirty";
    if ((*pbVar2 & 0x40) == 0) {
      pcVar1 = "clean";
    }
    printk(&DAT_c075ad4c,*(undefined4 *)(pbVar2 + 0x30),pcVar1,"clean",param_4);
  }
  yaffs_gross_lock(uVar3);
  yaffs_flush_file(pbVar2,1,0);
  yaffs_gross_unlock(uVar3);
  return 0;
}
