// 功能：超级块遍历回调：若 sb 处于只读状态(sb+0x34 bit31 即 SB_RDONLY)直接返回，否则调用 sync_inodes_sb(sb) 同步该文件系统的 inode 数据。
// 名称：sync_inodes_one_sb
// 地址：0xc04adfdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_inodes_one_sb(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1f < 0) {
    return;
  }
  sync_inodes_sb();
  return;
}
