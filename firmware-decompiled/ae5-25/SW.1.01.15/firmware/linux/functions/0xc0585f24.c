// 功能：功能未能确认；可见对 sysfs_remove_file_ns 的调用。
// 名称：class_remove_file_ns
// 地址：0xc0585f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_remove_file_ns(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  sysfs_remove_file_ns(*(int *)(param_1 + 0x3c) + 8);
  return;
}
