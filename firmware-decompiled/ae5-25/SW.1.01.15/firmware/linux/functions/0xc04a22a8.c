// 功能：功能未能确认。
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
