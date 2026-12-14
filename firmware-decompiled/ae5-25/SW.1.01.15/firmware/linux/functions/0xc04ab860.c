// 功能：对 super_block 发起后台写回：以全局脏 inode 计数(get_nr_dirty_inodes()+_DAT_c08423e8+_DAT_c0842404) 作为待写 inode 数上限，调用 __writeback_inodes_sb_nr(sb, nr, reason, 0) 提交并等待该批 inode 写回完成。
// 名称：writeback_inodes_sb
// 地址：0xc04ab860
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void writeback_inodes_sb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = _DAT_c08423e8 + _DAT_c0842404;
  iVar1 = get_nr_dirty_inodes();
  __writeback_inodes_sb_nr(param_1,iVar1 + iVar2,param_2,0);
  return;
}
