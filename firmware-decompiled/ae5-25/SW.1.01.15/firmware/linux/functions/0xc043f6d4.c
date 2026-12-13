// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：irq_thread_fn
// 地址：0xc043f6d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_thread_fn(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = (*(code *)param_2[4])(param_2[7],param_2[1]);
  if (iVar2 == 1) {
    piVar3 = (int *)(param_1 + 0x5c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  if ((*(int *)(param_1 + 0x40) << 0x1a < 0) && (*param_2 != -0x3fbc0e33)) {
    irq_finalize_oneshot_part_0(param_1,param_2);
  }
  return iVar2;
}
