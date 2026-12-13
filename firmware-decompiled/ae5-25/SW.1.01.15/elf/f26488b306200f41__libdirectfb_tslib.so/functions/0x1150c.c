// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_0001150c
// 地址：0x1150c
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void FUN_0001150c(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((int)DAT_00024160 != gHeight || (int)DAT_00024160 - DAT_00024158._4_4_ != gHeight) {
    bVar2 = (int)DAT_00024160 == DAT_00024158._4_4_;
    iVar1 = (int)DAT_00024160 - DAT_00024158._4_4_;
    if (!bVar2) {
      iVar1 = gHeight;
    }
    if ((!bVar2 && gHeight != 0) &&
        iVar1 < 0 == (bVar2 && SBORROW4((int)DAT_00024160,DAT_00024158._4_4_))) {
      FUN_00012890(gHeight * (param_1 - DAT_00024158._4_4_));
      return;
    }
  }
  return;
}
