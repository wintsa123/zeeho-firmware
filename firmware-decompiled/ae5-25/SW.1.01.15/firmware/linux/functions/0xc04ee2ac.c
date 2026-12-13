// 功能：功能未能确认。
// 名称：yaffs_set_super_dirty
// 地址：0xc04ee2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_set_super_dirty(int param_1)

{
  if (*(int *)(param_1 + 0xac) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x38) = 1;
  }
  return;
}
