// 功能：功能未能确认；可见对 mutex_lock、__dev_pm_qos_remove_request 的调用。
// 名称：dev_pm_qos_remove_request
// 地址：0xc058987c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_remove_request(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0821c40);
  uVar1 = __dev_pm_qos_remove_request(param_1);
  mutex_unlock(&DAT_c0821c40);
  return uVar1;
}
