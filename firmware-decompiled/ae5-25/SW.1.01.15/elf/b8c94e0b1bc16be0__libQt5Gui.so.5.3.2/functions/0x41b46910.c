// 功能：功能未能确认；可见对 QVariant::toInt、QFont::setStyle 的调用。
// 名称：FUN_41b46910
// 地址：0x41b46910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46910(int param_1,QFont *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QVariant::toInt((bool *)(param_1 + 8));
  if (iVar1 == 10) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xb) {
    uVar2 = 2;
  }
  else {
    if (iVar1 != 1) {
      return 0;
    }
    uVar2 = 0;
  }
  QFont::setStyle(param_2,uVar2);
  return 1;
}
