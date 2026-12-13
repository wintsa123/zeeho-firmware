// 功能：功能未能确认；可见对 dmem_store_page、HintPreloadData 的调用。
// 名称：gcma_frontswap_store
// 地址：0xc048fb18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_frontswap_store(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  auStack_14[0] = param_2;
  iVar2 = dmem_store_page(&DAT_c0843374,param_1,auStack_14,param_3);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433c8);
    do {
      ExclusiveAccess(0xc08433c8);
      bVar1 = (bool)hasExclusiveAccess(0xc08433c8);
    } while (!bVar1);
    _DAT_c08433c8 = _DAT_c08433c8 + 1;
  }
  return;
}
