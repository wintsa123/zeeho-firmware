// 功能：将调用转交给 sysfs_create_groups。
// 名称：device_add_groups
// 地址：0xc0583c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_add_groups(int param_1)

{
  sysfs_create_groups(param_1 + 8);
  return;
}
