// 功能：功能未能确认；可见对 cpufreq_remove_update_util_hook、synchronize_sched 的调用。
// 名称：cpufreq_dbs_governor_stop
// 地址：0xc05f3aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_dbs_governor_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  cpufreq_remove_update_util_hook(0);
  synchronize_sched();
  irq_work_sync(iVar1 + 0x24);
  cancel_work_sync(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x51) = 0;
  return;
}
