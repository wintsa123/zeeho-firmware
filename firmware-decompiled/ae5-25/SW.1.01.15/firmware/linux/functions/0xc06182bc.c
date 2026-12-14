// 功能：回收 socket 内存记账：从协议内存计数中减去页数，并减少 sk_forward_alloc，满足阈值时清除内存压力标志。
// 名称：__sk_mem_reclaim
// 地址：0xc06182bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sk_mem_reclaim(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 0x5c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 - ((int)param_2 >> 0xc);
  iVar2 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - (param_2 & 0xfffff000);
  piVar3 = *(int **)(iVar2 + 100);
  if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) &&
     (**(int **)(iVar2 + 0x5c) < **(int **)(iVar2 + 0x68))) {
    *piVar3 = 0;
  }
  return;
}
