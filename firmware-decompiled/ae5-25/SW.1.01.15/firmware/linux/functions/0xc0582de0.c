// 功能：从 sysfs 自删除设备属性文件（允许在属性回调内部安全移除）。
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
