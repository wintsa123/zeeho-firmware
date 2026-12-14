// 功能：汇总侧撑故障、就座、断开充电及按键等提示请求，逐项更新弹窗信号。
// 名称：FUN_08045e84
// 地址：0x8045e84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08045e84(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0801b750();
  iVar2 = FUN_08021584();
  if (iVar2 == 9) {
    if (iVar1 == 1) {
      if ((DAT_2000e674 == '\0') && (iVar2 = FUN_08021584(), iVar2 != 5)) {
        FUN_080308ac(0xe,0xb,1);
        DAT_2000e674 = '\x01';
      }
    }
    else {
      DAT_2000e674 = '\0';
    }
    FUN_0802bf0c(iVar1);
    iVar1 = FUN_0801b744();
    if (iVar1 == 1) {
      if ((DAT_2000e671 == '\0') && (iVar2 = FUN_08021584(), iVar2 != 5)) {
        FUN_080308ac(0xe,0xb,1);
        DAT_2000e671 = '\x01';
      }
    }
    else {
      DAT_2000e671 = '\0';
    }
    FUN_0802bea8(iVar1);
    iVar1 = FUN_0801b780();
    if (iVar1 == 1) {
      if ((DAT_2000e66f == '\0') && (iVar2 = FUN_08021584(), iVar2 != 5)) {
        FUN_080308ac(0xe,0xb,1);
        DAT_2000e66f = '\x01';
      }
    }
    else {
      DAT_2000e66f = '\0';
    }
    FUN_0802c444(iVar1);
    iVar1 = FUN_0801b7a4();
    if (iVar1 == 1) {
      if ((DAT_2000e66e == '\0') && (iVar2 = FUN_08021584(), iVar2 != 5)) {
        FUN_080308ac(0xe,0xb,1);
        DAT_2000e66e = '\x01';
      }
    }
    else {
      DAT_2000e66e = '\0';
    }
    FUN_0802c1f4(iVar1);
    iVar1 = FUN_0801b774();
    if (iVar1 == 1) {
      if ((DAT_2000e672 == '\0') && (iVar2 = FUN_08021584(), iVar2 != 5)) {
        FUN_080308ac(0xe,0xb,1);
        DAT_2000e672 = '\x01';
      }
    }
    else {
      DAT_2000e672 = '\0';
    }
    FUN_0802c258(iVar1);
    FUN_080220b8();
    FUN_0802c114();
  }
  return;
}
