// 功能：功能未能确认；可见对 kfree、HintPreloadData 的调用。
// 名称：finish_writeback_work
// 地址：0xc04aaf18
// 组件：Linux
// 反编译器：Ghidra 12.2

void finish_writeback_work(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 0x20);
  if ((int)((uint)*(byte *)(param_2 + 0x10) << 0x1a) < 0) {
    kfree(param_2);
  }
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __wake_up(*param_1 + 0x104,3,0);
      return;
    }
  }
  return;
}
