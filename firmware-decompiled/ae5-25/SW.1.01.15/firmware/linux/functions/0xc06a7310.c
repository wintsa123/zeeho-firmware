// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：rt6_release
// 地址：0xc06a7310
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_release(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x78);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0xcc);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      call_rcu_sched(*piVar2,0xc06a6f55);
      *piVar2 = 0;
      piVar2 = *(int **)(param_1 + 0xcc);
    }
    free_percpu(piVar2);
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  call_rcu_sched(param_1,0xc06a6f55);
  return;
}
