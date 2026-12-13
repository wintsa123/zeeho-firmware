// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_000114cc
// 地址：0x114cc
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void FUN_000114cc(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((int)DAT_00024148 != gWidth || (int)DAT_00024148 - DAT_00024140._4_4_ != gWidth) {
    bVar2 = (int)DAT_00024148 == DAT_00024140._4_4_;
    iVar1 = (int)DAT_00024148 - DAT_00024140._4_4_;
    if (!bVar2) {
      iVar1 = gWidth;
    }
    if ((!bVar2 && gWidth != 0) &&
        iVar1 < 0 == (bVar2 && SBORROW4((int)DAT_00024148,DAT_00024140._4_4_))) {
      FUN_00012890(gWidth * (param_1 - DAT_00024140._4_4_));
      return;
    }
  }
  return;
}
