// 功能：功能未能确认；可见对 QVariant::toInt、QFont::setWeight 的调用。
// 名称：FUN_41b46940
// 地址：0x41b46940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46940(int *param_1,QFont *param_2)

{
  int iVar1;

  if (*param_1 == 6) {
    iVar1 = QVariant::toInt((bool *)(param_1 + 2));
    if (iVar1 == 1) {
      iVar1 = 0x32;
    }
    else {
      if (iVar1 != 0xc) {
        return 0;
      }
      iVar1 = 0x4b;
    }
  }
  else {
    if (*param_1 != 1) {
      return 0;
    }
    iVar1 = QVariant::toInt((bool *)(param_1 + 2));
    if (iVar1 < 0x318) {
      if (iVar1 < 0) {
        iVar1 = iVar1 + 7;
      }
      iVar1 = iVar1 >> 3;
    }
    else {
      iVar1 = 99;
    }
  }
  QFont::setWeight(param_2,iVar1);
  return 1;
}
