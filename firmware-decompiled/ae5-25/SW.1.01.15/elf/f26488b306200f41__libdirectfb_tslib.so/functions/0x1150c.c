// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00012890，操作全局量 DAT_00024160、DAT_00024158，根据条件分支处理。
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
