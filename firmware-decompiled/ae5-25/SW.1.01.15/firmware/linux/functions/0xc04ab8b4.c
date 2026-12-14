// 功能：尝试对一个 super_block 发起后台写回：用全局脏 inode 计数作为 nr_to_write，调用 try_to_writeback_inodes_sb_nr(sb, nr, reason) 完成非阻塞提交。
// 名称：try_to_writeback_inodes_sb
// 地址：0xc04ab8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void try_to_writeback_inodes_sb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = _DAT_c08423e8 + _DAT_c0842404;
  iVar1 = get_nr_dirty_inodes();
  try_to_writeback_inodes_sb_nr(param_1,iVar1 + iVar2,param_2);
  return;
}
