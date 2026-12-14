// 功能：判断 inode 是否需要同步写：若 IS_SYNC(inode) 或目录带 IS_DIRSYNC 则返回 1，否则返回 0；用于 writeback 决定是否同步落盘。
// 名称：inode_needs_sync
// 地址：0xc04a22a8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inode_needs_sync(ushort *param_1)

{
  if (((int)(*(uint *)(*(int *)(param_1 + 0xe) + 0x34) << 0x1b) < 0) ||
     ((*(uint *)(param_1 + 6) & 1) != 0)) {
    return true;
  }
  if ((*param_1 & 0xf000) == 0x4000) {
    return (*(uint *)(*(int *)(param_1 + 0xe) + 0x34) & 0x90) != 0 ||
           (*(uint *)(param_1 + 6) & 0x41) != 0;
  }
  return false;
}
