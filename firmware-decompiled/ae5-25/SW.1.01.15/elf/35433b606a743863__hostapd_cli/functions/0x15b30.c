// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00015b30
// 地址：0x15b30
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015b30(void)

{
  int iVar1;

  if (DAT_0002a364 == DAT_0002a2d4) {
    return;
  }
  FUN_00015918();
  iVar1 = DAT_0002a2d4 + -1;
  memmove(&DAT_0002b37c + DAT_0002a364,(void *)(DAT_0002a364 + 0x2b37d),DAT_0002a2d4 - DAT_0002a364)
  ;
  DAT_0002a2d4 = iVar1;
  FUN_00015a94();
  return;
}
