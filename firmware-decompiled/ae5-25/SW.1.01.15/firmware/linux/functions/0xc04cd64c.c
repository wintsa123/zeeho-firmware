// 功能：功能未能确认；可见对 mutex_lock、__kernfs_remove_part_0 的调用。
// 名称：kernfs_remove
// 地址：0xc04cd64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_remove(int param_1)

{
  mutex_lock(&DAT_c0819e38);
  if ((param_1 != 0) &&
     ((*(int *)(param_1 + 8) == 0 || (*(int *)(param_1 + 0x10) != param_1 + 0x10)))) {
    __kernfs_remove_part_0(param_1);
  }
  mutex_unlock(&DAT_c0819e38);
  return;
}
