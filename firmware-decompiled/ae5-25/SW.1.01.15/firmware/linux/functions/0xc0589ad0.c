// 功能：隐藏设备 flags sysfs：先 resume 设备，再移除 flags 属性并释放内部请求，最后 idle。
// 名称：dev_pm_qos_hide_flags
// 地址：0xc0589ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_qos_hide_flags(undefined4 param_1)

{
  __pm_runtime_resume(param_1,4);
  mutex_lock(&DAT_c0821c34);
  pm_qos_sysfs_remove_flags(param_1);
  mutex_lock(&DAT_c0821c40);
  __dev_pm_qos_hide_flags(param_1);
  mutex_unlock(&DAT_c0821c40);
  mutex_unlock(&DAT_c0821c34);
  __pm_runtime_idle(param_1,5);
  return;
}
