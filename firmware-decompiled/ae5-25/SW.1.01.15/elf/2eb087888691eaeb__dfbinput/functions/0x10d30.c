// 功能：功能未能确认；可见对 __gnu_mcount_nc、snprintf 的调用。
// 名称：FUN_00010d30
// 地址：0x10d30
// 组件：dfbinput
// 反编译器：Ghidra 12.2

undefined * FUN_00010d30(void)

{
  uint param3;
  int iVar1;

  param3 = __gnu_mcount_nc();
  iVar1 = 0;
  do {
    if ((&DAT_000122d0)[iVar1 * 2] == param3) {
      return (undefined *)(&DAT_000122d4)[iVar1 * 2];
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1fe);
  snprintf(&DAT_0002408c,0x40,"<0x%08x>",param3);
  return &DAT_0002408c;
}
