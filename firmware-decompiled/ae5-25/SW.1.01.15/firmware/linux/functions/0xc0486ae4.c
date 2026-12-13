// 功能：删除 from_swap_cache。
// 名称：delete_from_swap_cache
// 地址：0xc0486ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

void delete_from_swap_cache(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  disableIRQinterrupts();
  __delete_from_swap_cache();
  enableIRQinterrupts();
  swapcache_free(uVar4);
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar3 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page(param_1,0,0,param_4);
    return;
  }
  return;
}
