// 功能：清空块设备页缓存：取 bdev inode 的地址空间，若其中有缓存页则失效 buffer_head LRU 并 truncate_inode_pages 截断全部页
// 名称：kill_bdev
// 地址：0xc04b2cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_bdev(int param_1)

{
  undefined4 extraout_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x20);
  if ((*(int *)(iVar1 + 0x20) == 0) && (*(int *)(iVar1 + 0x24) == 0)) {
    return;
  }
  invalidate_bh_lrus();
  truncate_inode_pages(iVar1,extraout_r1,0,0);
  return;
}
