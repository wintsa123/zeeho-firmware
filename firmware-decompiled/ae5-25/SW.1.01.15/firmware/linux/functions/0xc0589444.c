// 功能：导出设备 latency tolerance：读取用户设置值，-1 输出 auto、INT_MAX 输出 any，否则输出数值。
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
