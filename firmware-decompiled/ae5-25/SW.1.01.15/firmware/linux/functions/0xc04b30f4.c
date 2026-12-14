// 功能：块设备 writepages：若 bdev inode 地址空间有 backing_dev_info 则在 blk plug 内调用 write_cache_pages，以 0xc04698a5 作为 writepage 回调写回全部脏页
// 名称：blkdev_writepages
// 地址：0xc04b30f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_writepages(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  uVar1 = 0;
  if (**(int **)(param_1 + 0x2c) != 0) {
    blk_start_plug(auStack_28);
    uVar1 = write_cache_pages(param_1,param_2,0xc04698a5,param_1);
    blk_finish_plug(auStack_28);
  }
  return uVar1;
}
