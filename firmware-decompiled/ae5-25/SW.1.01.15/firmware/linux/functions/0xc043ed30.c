// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：__irq_wake_thread
// 地址：0xc043ed30
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_wake_thread(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(*(int *)(param_2 + 0x14) + 0xc) << 0x1d < 0) {
    return;
  }
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_2 + 0x24);
  *(uint *)(param_2 + 0x24) = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 0x70);
  HintPreloadData(piVar3);
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | *(uint *)(param_2 + 0x28);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  wake_up_process(*(undefined4 *)(param_2 + 0x14));
  return;
}
