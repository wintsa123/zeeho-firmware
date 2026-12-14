// 功能：任务组上线：关中断后将 task_group 加入全局 task_groups 列表，调用 online_fair_sched_group 并初始化 shares 等字段，带 kernel/sched/core.c 的告警检查。
// 名称：sched_online_group
// 地址：0xc04353cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_online_group(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  disableIRQinterrupts();
  *(int *)(param_1 + 0xd0) = DAT_c0809420;
  *(int **)(param_1 + 0xd4) = &DAT_c0809420;
  piVar1 = (int *)(DAT_c0809420 + 4);
  DAT_c0809420 = param_1 + 0xd0;
  *piVar1 = param_1 + 0xd0;
  if (param_2 == 0) {
    warn_slowpath_null("kernel/sched/core.c",0x1efc);
  }
  *(int *)(param_1 + 0xd8) = param_2;
  iVar2 = param_1 + 0xdc;
  *(int *)(param_1 + 0xe4) = param_1 + 0xe4;
  *(int *)(param_1 + 0xe8) = param_1 + 0xe4;
  iVar3 = *(int *)(param_2 + 0xe4);
  *(int *)(param_1 + 0xdc) = iVar3;
  *(int **)(param_1 + 0xe0) = (int *)(param_2 + 0xe4);
  *(int *)(param_2 + 0xe4) = iVar2;
  *(int *)(iVar3 + 4) = iVar2;
  online_fair_sched_group(param_1,iVar2,iVar3,param_4);
  return;
}
