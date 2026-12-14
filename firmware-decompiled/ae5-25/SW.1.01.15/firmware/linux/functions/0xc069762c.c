// 功能：递增 inflight 计数，并按标志把 socket 移到 GC 全局链表尾部以防提前回收。
// 名称：inc_inflight_move_tail
// 地址：0xc069762c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inc_inflight_move_tail(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x1f8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  if (*(int *)(param_1 + 0x200) << 0x1e < 0) {
    piVar2 = *(int **)(param_1 + 500);
    iVar3 = *(int *)(param_1 + 0x1f0);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    piVar2 = DAT_c0832720;
    *(undefined4 **)(param_1 + 0x1f0) = &DAT_c083271c;
    iVar3 = param_1 + 0x1f0;
    *(int **)(param_1 + 500) = DAT_c0832720;
    DAT_c0832720 = (int *)iVar3;
    *piVar2 = param_1 + 0x1f0;
    return;
  }
  return;
}
