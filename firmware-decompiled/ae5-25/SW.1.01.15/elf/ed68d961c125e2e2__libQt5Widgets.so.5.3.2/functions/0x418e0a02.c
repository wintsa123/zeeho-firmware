// 功能：功能未能确认；可见对 QWidget::hasFocus、QGuiApplication::inputMethod 的调用。
// 名称：FUN_418e0a02
// 地址：0x418e0a02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0a02(int param_1)

{
  int iVar1;

  iVar1 = QWidget::hasFocus(*(QWidget **)(param_1 + 4));
  if ((iVar1 == 0) || (QCoreApplication::self == 0)) {
    return;
  }
  QGuiApplication::inputMethod();
  QInputMethod::reset();
  return;
}
