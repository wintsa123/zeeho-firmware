// 功能：功能未能确认；可见对 QGuiApplication::inputMethod、QInputMethod::inputDirection 的调用。
// 名称：FUN_418e35e4
// 地址：0x418e35e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e35e4(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 2) {
    if (*(int *)(*(int *)(param_1 + 8) + 4) == 0) {
      QGuiApplication::inputMethod();
      QInputMethod::inputDirection();
      return;
    }
    QString::isRightToLeft();
  }
  return;
}
