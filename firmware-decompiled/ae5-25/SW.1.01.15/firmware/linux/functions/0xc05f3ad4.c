// 功能：功能未能确认；可见对 mutex_lock、__cpufreq_driver_target 的调用。
// 名称：cpufreq_dbs_governor_limits
// 地址：0xc05f3ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_dbs_governor_limits(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  mutex_lock(iVar1 + 4);
  if (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x2c)) {
    __cpufreq_driver_target(param_1,*(uint *)(param_1 + 0x28),1);
  }
  else if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x24)) {
    __cpufreq_driver_target(param_1,*(uint *)(param_1 + 0x24),0);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  mutex_unlock(iVar1 + 4);
  return;
}
