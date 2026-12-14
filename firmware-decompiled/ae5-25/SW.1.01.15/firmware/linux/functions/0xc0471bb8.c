// 功能：向 shmem 页缓存添加页：在 radix 树插入或替换 swap 项，设置 PG_swapbacked 并更新统计。
// 名称：shmem_add_to_page_cache
// 地址：0xc0471bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_add_to_page_cache(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *(int *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  disableIRQinterrupts();
  if (param_4 == 0) {
    iVar2 = __radix_tree_insert(param_2 + 4,param_3,0,param_1);
  }
  else {
    iVar2 = shmem_radix_tree_replace(param_2);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    enableIRQinterrupts();
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    return;
  }
  HintPreloadData(0xc083455c);
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  do {
    ExclusiveAccess(0xc083455c);
    bVar1 = (bool)hasExclusiveAccess(0xc083455c);
  } while (!bVar1);
  DAT_c083455c = DAT_c083455c + 1;
  HintPreloadData(0xc08423e4);
  do {
    ExclusiveAccess(0xc08423e4);
    bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
  } while (!bVar1);
  _DAT_c08423e4 = _DAT_c08423e4 + 1;
  HintPreloadData(0xc083456c);
  do {
    ExclusiveAccess(0xc083456c);
    bVar1 = (bool)hasExclusiveAccess(0xc083456c);
  } while (!bVar1);
  DAT_c083456c = DAT_c083456c + 1;
  HintPreloadData(0xc08423f4);
  do {
    ExclusiveAccess(0xc08423f4);
    bVar1 = (bool)hasExclusiveAccess(0xc08423f4);
  } while (!bVar1);
  _DAT_c08423f4 = _DAT_c08423f4 + 1;
  enableIRQinterrupts();
  return;
}
