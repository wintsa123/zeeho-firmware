// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：debug_locks_off
// 地址：0xc0536cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 debug_locks_off(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_c081d0d8;
  if (DAT_c081d0d8 != 0) {
    HintPreloadData(0xc081d0d8);
    do {
      ExclusiveAccess(0xc081d0d8);
      bVar1 = (bool)hasExclusiveAccess(0xc081d0d8);
    } while (!bVar1);
    DAT_c081d0d8 = 0;
    if ((iVar2 != 0) && (_DAT_c08480d4 == 0)) {
      if (DAT_c080a5e8 == 0) {
        return 1;
      }
      DAT_c080a5e8 = 0xf;
      return 1;
    }
  }
  return 0;
}
