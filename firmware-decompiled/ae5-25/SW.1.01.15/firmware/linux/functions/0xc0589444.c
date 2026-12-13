// 功能：功能未能确认；可见对 dev_pm_qos_get_user_latency_tolerance、builtin_strncpy 的调用。
// 名称：pm_qos_latency_tolerance_show
// 地址：0xc0589444
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_qos_latency_tolerance_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  iVar1 = dev_pm_qos_get_user_latency_tolerance();
  if (iVar1 < 0) {
    builtin_strncpy(param_3,"auto\n",6);
    return 5;
  }
  if (iVar1 == 0x7fffffff) {
    builtin_strncpy(param_3,"any\n",5);
    return 4;
  }
  iVar1 = sprintf(param_3,"%d\n",iVar1);
  return iVar1;
}
