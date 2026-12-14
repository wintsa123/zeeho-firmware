// 功能：调频过渡开始：将 policy 标记为 transition 中并发送 PRECHANGE 通知，必要时等待并发切换结束。
// 名称：cpufreq_freq_transition_begin
// 地址：0xc05f16d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_freq_transition_begin(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [20];

  if ((-1 < (int)((uint)*(byte *)(_DAT_c084af30 + 0x10) << 0x1b)) &&
     (*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) == *(int *)(param_1 + 0xd4))) {
    warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x186);
  }
  do {
    if (*(char *)(param_1 + 200) == '\0') {
      cVar1 = *(char *)(param_1 + 200);
    }
    else {
      init_wait_entry(auStack_24,0);
      while (prepare_to_wait_event(param_1 + 0xcc,auStack_24,2), *(char *)(param_1 + 200) != '\0') {
        schedule();
      }
      finish_wait(param_1 + 0xcc,auStack_24);
      cVar1 = *(char *)(param_1 + 200);
    }
  } while (cVar1 != '\0');
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  *param_2 = 0;
  do {
    __cpufreq_notify_transition(param_1,param_2,0);
    iVar2 = *param_2;
    *param_2 = iVar2 + 1;
  } while (iVar2 + 1 == 0);
  return;
}
