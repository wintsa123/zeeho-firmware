// 功能：功能未能确认；可见对 QCoreApplication::closingDown、QWidget::isVisible 的调用。
// 名称：FUN_41874a5e
// 地址：0x41874a5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41874a5e(QWidget *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = QCoreApplication::closingDown();
  if ((((iVar2 == 0) && (param_2 != 0)) && (-1 < (int)((uint)*(byte *)(param_2 + 0x51) << 0x1d))) &&
     ((*(int *)(param_2 + 0xc) != 0 && (iVar2 = QWidget::isVisible(param_1), iVar2 != 0)))) {
    bVar1 = FUN_41876afe(param_1);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}
