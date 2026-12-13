// 功能：功能未能确认；可见对 inode_lru_list_add 的调用。
// 名称：inode_add_lru
// 地址：0xc04a36bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_add_lru(int param_1)

{
  if ((((*(uint *)(param_1 + 0x60) & 0x8b7) == 0) && (*(int *)(param_1 + 0xb0) == 0)) &&
     (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 1 < 0)) {
    inode_lru_list_add();
    return;
  }
  return;
}
