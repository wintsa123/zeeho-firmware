// 功能：将调用转交给 sysfs_merge_group。
// 名称：pm_qos_sysfs_add_latency_tolerance
// 地址：0xc0589570
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_sysfs_add_latency_tolerance(int param_1)

{
  sysfs_merge_group(param_1 + 8,&DAT_c0821b24);
  return;
}
