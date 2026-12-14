// 功能：标记 YAFFS 超级块为脏：若 dev 的 super_dirty 标记存在则把其 dirty 字段(+0x38) 置 1，提示需要刷写元数据。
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
