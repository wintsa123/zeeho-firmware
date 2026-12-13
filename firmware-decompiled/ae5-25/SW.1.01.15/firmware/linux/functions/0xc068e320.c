// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：xfrm_get_acqseq
// 地址：0xc068e320
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xfrm_get_acqseq(void)

{
  bool bVar1;
  int iVar2;

  do {
    HintPreloadData(0xc084e218);
    do {
      ExclusiveAccess(0xc084e218);
      iVar2 = _DAT_c084e218 + 1;
      bVar1 = (bool)hasExclusiveAccess(0xc084e218);
    } while (!bVar1);
    _DAT_c084e218 = iVar2;
  } while (iVar2 == 0);
  return;
}
