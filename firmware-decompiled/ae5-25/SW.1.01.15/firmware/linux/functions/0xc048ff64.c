// 功能：功能未能确认；可见对 dmem_invalidate_pool、HintPreloadData 的调用。
// 名称：gcma_frontswap_invalidate_area
// 地址：0xc048ff64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_frontswap_invalidate_area(undefined4 param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = dmem_invalidate_pool(&DAT_c0843374,param_1);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433dc);
    do {
      ExclusiveAccess(0xc08433dc);
      bVar1 = (bool)hasExclusiveAccess(0xc08433dc);
    } while (!bVar1);
    _DAT_c08433dc = _DAT_c08433dc + 1;
  }
  return;
}
