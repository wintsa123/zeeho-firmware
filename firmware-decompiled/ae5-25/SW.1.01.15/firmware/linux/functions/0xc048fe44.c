// 功能：frontswap 页失效回调：调用 dmem_invalidate_entry 删除该 offset 对应条目，成功递增 invalidate 计数
// 名称：gcma_frontswap_invalidate_page
// 地址：0xc048fe44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_frontswap_invalidate_page(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_c;

  uStack_c = param_2;
  iVar2 = dmem_invalidate_entry(&DAT_c0843374,param_1,&uStack_c);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433d8);
    do {
      ExclusiveAccess(0xc08433d8);
      bVar1 = (bool)hasExclusiveAccess(0xc08433d8);
    } while (!bVar1);
    _DAT_c08433d8 = _DAT_c08433d8 + 1;
  }
  return;
}
