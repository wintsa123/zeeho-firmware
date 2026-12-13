// 功能：功能未能确认；可见对 mutex_lock、pm_qos_sysfs_remove_latency_tolerance 的调用。
// 名称：dev_pm_qos_hide_latency_tolerance
// 地址：0xc058a018
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_qos_hide_latency_tolerance
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  mutex_lock(&DAT_c0821c34);
  pm_qos_sysfs_remove_latency_tolerance(param_1);
  mutex_unlock(&DAT_c0821c34);
  __pm_runtime_resume(param_1,4);
  dev_pm_qos_update_user_latency_tolerance(param_1,0xffffffff);
  __pm_runtime_idle(param_1,5,extraout_r2,param_4);
  return;
}
