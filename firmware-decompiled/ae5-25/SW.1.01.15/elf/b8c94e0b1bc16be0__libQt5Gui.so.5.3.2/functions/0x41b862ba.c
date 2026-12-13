// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// 名称：FUN_41b862ba
// 地址：0x41b862ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b862ba(QBrush *param_1)

{
  undefined4 uVar1;
  QGradient *this;

  if (*(int *)(*(int *)param_1 + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient(param_1);
    uVar1 = QGradient::coordinateMode(this);
    return uVar1;
  }
  return 0;
}
