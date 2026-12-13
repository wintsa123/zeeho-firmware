// 功能：功能未能确认；可见对 sysfs_remove_file_self 的调用。
// 名称：device_remove_file_self
// 地址：0xc0582de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_file_self(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  sysfs_remove_file_self(param_1 + 8);
  return;
}
