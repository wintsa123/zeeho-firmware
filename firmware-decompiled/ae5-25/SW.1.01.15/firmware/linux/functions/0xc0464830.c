// 功能：把 OOM 受害者挂入回收队列：置任务 mm 的 OOM 标记，递增引用并加入 oom_reaper_list，随后唤醒 oom_reaper 线程。
// 名称：wake_oom_reaper
// 地址：0xc0464830
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wake_oom_reaper(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if (_DAT_c0842300 == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x338) + 0x294);
  disableIRQinterrupts();
  uVar4 = *(uint *)(iVar2 + 0x178);
  *(uint *)(iVar2 + 0x178) = uVar4 | 0x4000000;
  if ((uVar4 & 0x4000000) != 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  iVar2 = param_1;
  *(int *)(param_1 + 0x46c) = _DAT_c0842304;
  _DAT_c0842304 = iVar2;
  __wake_up(&DAT_c0818764,3,1);
  return;
}
