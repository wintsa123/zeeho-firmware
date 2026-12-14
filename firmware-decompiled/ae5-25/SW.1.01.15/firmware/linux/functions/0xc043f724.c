// 功能：递减 IRQ 描述符的活动线程计数，降到 0 时唤醒 wait_for_threads 等待队列
// 名称：wake_threads_waitq
// 地址：0xc043f724
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_threads_waitq(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x70);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __wake_up(param_1 + 0x74,3,1);
    return;
  }
  return;
}
