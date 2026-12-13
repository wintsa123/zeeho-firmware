// 功能：功能未能确认；可见对 sysfs_remove_group、free_module_param_attrs 的调用。
// 名称：module_param_sysfs_remove
// 地址：0xc042f61c
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_param_sysfs_remove(int param_1)

{
  if (*(int *)(param_1 + 0x74) == 0) {
    return;
  }
  sysfs_remove_group(param_1 + 0x48,*(int *)(param_1 + 0x74) + 4);
  free_module_param_attrs(param_1 + 0x48);
  return;
}
