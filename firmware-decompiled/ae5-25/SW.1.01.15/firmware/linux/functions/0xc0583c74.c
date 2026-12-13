// 功能：将调用转交给 sysfs_remove_groups。
// 名称：device_remove_groups
// 地址：0xc0583c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_groups(int param_1)

{
  sysfs_remove_groups(param_1 + 8);
  return;
}
