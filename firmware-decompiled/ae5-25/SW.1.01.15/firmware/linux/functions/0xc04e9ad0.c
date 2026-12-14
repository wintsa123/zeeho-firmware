// 功能：把底层 inode 关联到 overlay inode：令 +0x120 指向真实 inode 并带低位标记，非目录 inode 还会插入 inode 哈希表。
// 名称：ovl_inode_update
// 地址：0xc04e9ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_inode_update(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (param_2 == (ushort *)0x0) {
    warn_slowpath_null("fs/overlayfs/super.c",0xea);
    param_3 = extraout_r2_00;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    warn_slowpath_null("fs/overlayfs/super.c",0xeb);
    param_3 = extraout_r2;
  }
  *(uint *)(param_1 + 0x120) = (uint)param_2 | 1;
  if ((*param_2 & 0xf000) == 0x4000) {
    return;
  }
  __insert_inode_hash(param_1,param_2,param_3,param_4);
  return;
}
