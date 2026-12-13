// 功能：功能未能确认；可见对 cpufreq_update_current_freq 的调用。
// 名称：cpufreq_start_governor
// 地址：0xc05f194c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_start_governor(int param_1)

{
  int iVar1;

  if (DAT_c084afac != '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    return -0x16;
  }
  if ((*(int *)(_DAT_c084af30 + 0x3c) != 0) && (*(int *)(_DAT_c084af30 + 0x20) == 0)) {
    cpufreq_update_current_freq();
    iVar1 = *(int *)(param_1 + 0x40);
  }
  if (*(code **)(iVar1 + 0x18) != (code *)0x0) {
    iVar1 = (**(code **)(iVar1 + 0x18))(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x40);
  }
  if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
    (**(code **)(iVar1 + 0x20))(param_1);
  }
  return 0;
}
