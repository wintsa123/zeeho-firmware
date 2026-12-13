// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：delayed_mntput
// 地址：0xc04a561c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delayed_mntput(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)_DAT_c08448b0;
  HintPreloadData(0xc08448b0);
  do {
    ExclusiveAccess(0xc08448b0);
    bVar1 = (bool)hasExclusiveAccess(0xc08448b0);
  } while (!bVar1);
  _DAT_c08448b0 = 0;
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    cleanup_mnt(piVar2 + -7);
    piVar2 = (int *)iVar3;
  }
  return;
}
