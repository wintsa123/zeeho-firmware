// 功能：功能未能确认；可见对 mutex_lock、pm_qos_sysfs_remove_resume_latency 的调用。
// 名称：dev_pm_qos_hide_latency_limit
// 地址：0xc0589814
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_qos_hide_latency_limit(undefined4 param_1)

{
  mutex_lock(&DAT_c0821c34);
  pm_qos_sysfs_remove_resume_latency(param_1);
  mutex_lock(&DAT_c0821c40);
  __dev_pm_qos_hide_latency_limit(param_1);
  mutex_unlock(&DAT_c0821c40);
  mutex_unlock(&DAT_c0821c34);
  return;
}
