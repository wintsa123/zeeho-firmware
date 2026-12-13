// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00017de8
// 地址：0x17de8
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017de8(void)

{
  int iVar1;

  if (DAT_000323d0 == DAT_00032340) {
    return;
  }
  FUN_00017bd0();
  iVar1 = DAT_00032340 + -1;
  memmove(&DAT_000333e8 + DAT_000323d0,(void *)(DAT_000323d0 + 0x333e9),DAT_00032340 - DAT_000323d0)
  ;
  DAT_00032340 = iVar1;
  FUN_00017d4c();
  return;
}
