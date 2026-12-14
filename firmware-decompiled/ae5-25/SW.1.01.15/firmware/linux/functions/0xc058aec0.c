// 功能：禁止设备 runtime PM 自动挂起：若 runtime_auto 标志为真则清除它，原子递增 usage_count 计数并调用 rpm_resume 保持设备活跃。
// 名称：pm_runtime_forbid
// 地址：0xc058aec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_forbid(int param_1)

{
  bool bVar1;
  int *piVar2;

  disableIRQinterrupts();
  if (-1 < *(char *)(param_1 + 0x98)) {
    enableIRQinterrupts();
    return;
  }
  piVar2 = (int *)(param_1 + 0x90);
  HintPreloadData(piVar2);
  *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) & 0x7f;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  rpm_resume(param_1,0);
  enableIRQinterrupts();
  return;
}
