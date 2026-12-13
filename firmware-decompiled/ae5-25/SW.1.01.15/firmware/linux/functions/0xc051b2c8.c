// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：blk_queue_exit
// 地址：0xc051b2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_exit(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x3d4);
  if (((uint)piVar3 & 3) == 0) {
    disableIRQinterrupts();
    *piVar3 = *piVar3 + -1;
  }
  else {
    piVar3 = (int *)(param_1 + 0x3d0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(param_1 + 0x3d8))(piVar3);
      return;
    }
  }
  return;
}
