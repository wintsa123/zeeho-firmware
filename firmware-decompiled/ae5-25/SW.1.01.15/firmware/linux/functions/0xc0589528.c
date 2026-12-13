// 功能：将调用转交给 sysfs_merge_group。
// 名称：wakeup_sysfs_add
// 地址：0xc0589528
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_sysfs_add(int param_1)

{
  sysfs_merge_group(param_1 + 8,&DAT_c0821b10);
  return;
}
