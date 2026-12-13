// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：delayed_fput
// 地址：0xc04939e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delayed_fput(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)_DAT_c0843418;
  HintPreloadData(0xc0843418);
  do {
    ExclusiveAccess(0xc0843418);
    bVar1 = (bool)hasExclusiveAccess(0xc0843418);
  } while (!bVar1);
  _DAT_c0843418 = 0;
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    __fput(piVar2);
    piVar2 = (int *)iVar3;
  }
  return;
}
