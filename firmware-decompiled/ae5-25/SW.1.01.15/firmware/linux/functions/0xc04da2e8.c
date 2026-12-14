// 功能：驱逐 FAT inode：截断页缓存，释放簇链与目录缓存，写回 inode（如需要），清理缓冲并 detach inode。
// 名称：fat_evict_inode
// 地址：0xc04da2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_evict_inode(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  truncate_inode_pages_final(param_1 + 0xc4);
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    fat_truncate_blocks(param_1);
  }
  else {
    uVar5 = *(int *)(param_1 + 0x5c) << 9 | *(uint *)(param_1 + 0x58) >> 0x17;
    uVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 4) - 1U |
            *(int *)(param_1 + -0x40) - 1U;
    uVar4 = *(int *)(param_1 + -0x3c) + -1 + (uint)(*(int *)(param_1 + -0x40) != 0) +
            (uint)(0xfffffffe < uVar3);
    bVar6 = uVar5 <= uVar4;
    if (uVar4 == uVar5) {
      bVar6 = *(uint *)(param_1 + 0x58) << 9 <= uVar3 + 1;
    }
    if (!bVar6) {
      fat_truncate_blocks(param_1);
      uVar1 = inode_needs_sync(param_1);
      iVar2 = __fat_write_inode(param_1,uVar1);
      if (iVar2 != 0) {
        fat_msg(*(undefined4 *)(param_1 + 0x1c),&DAT_c0758dc4,
                "Failed to update on disk inode for unused fallocated blocks, inode could be corrupted. Please run fsck"
               );
      }
    }
  }
  invalidate_inode_buffers(param_1);
  clear_inode(param_1);
  fat_cache_inval_inode(param_1);
  fat_detach(param_1);
  return;
}
