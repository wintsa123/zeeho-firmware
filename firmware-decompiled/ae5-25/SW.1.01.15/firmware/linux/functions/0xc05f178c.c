// 功能：功能未能确认；可见对 warn_slowpath_null、__cpufreq_notify_transition 的调用。
// 名称：cpufreq_freq_transition_end
// 地址：0xc05f178c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_freq_transition_end(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (*(char *)(param_1 + 200) == '\0') {
    warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x19f);
    return;
  }
  *param_2 = 0;
  do {
    __cpufreq_notify_transition(param_1,param_2,1);
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
  } while (iVar1 + 1 == 0);
  if (param_3 != 0) {
    iVar1 = param_2[1];
    *param_2 = 0;
    param_2[1] = param_2[2];
    param_2[2] = iVar1;
    do {
      __cpufreq_notify_transition(param_1,param_2,0);
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
    } while (iVar1 + 1 == 0);
    *param_2 = 0;
    do {
      __cpufreq_notify_transition(param_1,param_2,1);
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
    } while (iVar1 + 1 == 0);
  }
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  __wake_up(param_1 + 0xcc,3,1);
  return;
}
