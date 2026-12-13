// 功能：功能未能确认；可见对 __mark_inode_dirty 的调用。
// 名称：mark_fsinfo_dirty
// 地址：0xc04d83f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_fsinfo_dirty(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x34) << 0x1f) {
    if (*(char *)(*(int *)(param_1 + 600) + 9) == ' ') {
      __mark_inode_dirty(*(undefined4 *)(*(int *)(param_1 + 600) + 0xa0),1);
      return;
    }
  }
  return;
}
