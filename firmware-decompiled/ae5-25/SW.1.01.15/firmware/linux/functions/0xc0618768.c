// 功能：带限额的 socket 内存分配：检查单项不超过 0x2800 且 sk_omem_alloc 累计不超限，先加记账再 __kmalloc，失败时回滚记账并返回空。
// 名称：sock_kmalloc
// 地址：0xc0618768
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_kmalloc(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((0x2800 < param_2) || (0x27ff < (int)(*(int *)(param_1 + 0xcc) + param_2))) {
    return 0;
  }
  piVar3 = (int *)(param_1 + 0xcc);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + param_2;
  iVar2 = __kmalloc(param_2,param_3);
  if (iVar2 != 0) {
    return iVar2;
  }
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 - param_2;
  return 0;
}
