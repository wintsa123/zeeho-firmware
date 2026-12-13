// 功能：功能未能确认；可见对 sysfs_remove_bin_file 的调用。
// 名称：device_remove_bin_file
// 地址：0xc0582dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_bin_file(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  sysfs_remove_bin_file(param_1 + 8);
  return;
}
