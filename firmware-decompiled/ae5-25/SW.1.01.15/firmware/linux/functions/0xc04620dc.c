// 功能：页缓存插入内部实现：确认页未锁定并递增引用，调用 page_cache_tree_insert 插入后初始化页的 index/计数，失败时回滚页缓存状态。
// 名称：__add_to_page_cache_locked.part.0
// 地址：0xc04620dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __add_to_page_cache_locked_part_0
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar4 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar4 = param_1;
  }
  piVar2 = (int *)(iVar4 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + 1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  disableIRQinterrupts();
  iVar4 = page_cache_tree_insert(param_2,param_1,param_4,iVar4 + 1,param_4);
  if (iVar4 == 0) {
    HintPreloadData(0xc083455c);
    do {
      ExclusiveAccess(0xc083455c);
      bVar1 = (bool)hasExclusiveAccess(0xc083455c);
    } while (!bVar1);
    HintPreloadData(0xc08423e4);
    do {
      ExclusiveAccess(0xc08423e4);
      bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
    } while (!bVar1);
    enableIRQinterrupts();
    DAT_c083455c = DAT_c083455c + 1;
    _DAT_c08423e4 = _DAT_c08423e4 + 1;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
    enableIRQinterrupts();
    if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
      param_1 = *(int *)(param_1 + 0x14) + -1;
    }
    piVar2 = (int *)(param_1 + 0x10);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_page(param_1);
    }
  }
  return iVar4;
}
