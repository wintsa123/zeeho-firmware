// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：netstamp_clear
// 地址：0xc0624a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void netstamp_clear(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = _DAT_c084c090;
  HintPreloadData(0xc084c090);
  do {
    ExclusiveAccess(0xc084c090);
    bVar1 = (bool)hasExclusiveAccess(0xc084c090);
  } while (!bVar1);
  _DAT_c084c090 = 0;
  HintPreloadData(0xc084c094);
  do {
    ExclusiveAccess(0xc084c094);
    iVar3 = _DAT_c084c094 + iVar2;
    bVar1 = (bool)hasExclusiveAccess(0xc084c094);
  } while (!bVar1);
  _DAT_c084c094 = iVar3;
  if (iVar3 < 1) {
    static_key_disable(&DAT_c0800f20);
    return;
  }
  static_key_enable();
  return;
}
