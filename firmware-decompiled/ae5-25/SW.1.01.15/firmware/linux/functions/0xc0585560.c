// 功能：功能未能确认；可见对 sysfs_remove_link 的调用。
// 名称：driver_sysfs_remove
// 地址：0xc0585560
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_sysfs_remove(int param_1)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  sysfs_remove_link(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x3c),*(undefined4 *)(param_1 + 8));
  sysfs_remove_link((undefined4 *)(param_1 + 8),"driver");
  return;
}
