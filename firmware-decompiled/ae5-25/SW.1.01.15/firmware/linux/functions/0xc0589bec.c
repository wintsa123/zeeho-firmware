// 功能：功能未能确认；可见对 mutex_lock、pm_qos_sysfs_add_latency_tolerance 的调用。
// 名称：dev_pm_qos_expose_latency_tolerance
// 地址：0xc0589bec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_expose_latency_tolerance(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc0) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    mutex_lock(&DAT_c0821c34);
    uVar1 = pm_qos_sysfs_add_latency_tolerance(param_1);
    mutex_unlock(&DAT_c0821c34);
  }
  return uVar1;
}
