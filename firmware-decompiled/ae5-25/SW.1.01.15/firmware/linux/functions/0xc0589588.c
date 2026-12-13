// 功能：将调用转交给 sysfs_unmerge_group。
// 名称：rpm_sysfs_remove
// 地址：0xc0589588
// 组件：Linux
// 反编译器：Ghidra 12.2

void rpm_sysfs_remove(int param_1)

{
  sysfs_unmerge_group(param_1 + 8,&DAT_c0821afc);
  return;
}
