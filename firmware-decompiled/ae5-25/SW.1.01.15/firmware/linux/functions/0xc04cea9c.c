// 功能：将调用转交给 sysfs_add_file_mode_ns，不传入参数。
// 名称：sysfs_add_file
// 地址：0xc04cea9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_add_file(void)

{
  sysfs_add_file_mode_ns();
  return;
}
