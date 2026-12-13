// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：rt_mutex_adjust_pi
// 地址：0xc043b4cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_adjust_pi(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x390);
  if ((iVar2 == 0) ||
     (*(int *)(iVar2 + 0x20) == *(int *)(param_1 + 0x18) && -1 < *(int *)(param_1 + 0x18))) {
    return;
  }
  uVar4 = *(undefined4 *)(iVar2 + 0x1c);
  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  rt_mutex_adjust_prio_chain(param_1,0,0,uVar4,0,param_1);
  return;
}
