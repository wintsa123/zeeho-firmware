// 功能：功能未能确认；函数体调用了 FUN_00017e8c。
// 名称：FUN_0001b2bc
// 地址：0x1b2bc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001b2bc(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  if (DAT_0003e47c == '\0') {
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = DAT_0003e474 + iVar2;
    iVar2 = iVar2 + 4;
    FUN_00017e8c(iVar1);
  } while (iVar2 != 0x1000);
  FUN_00017e8c(&DAT_0003e3f8);
  FUN_00017e8c(&DAT_0003e420,extraout_r1,extraout_r2,in_r3);
  return;
}
