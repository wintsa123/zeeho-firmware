// 功能：QApplication：设置 WindowIcon。
// 名称：setWindowIcon
// 地址：0x4186f004
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setWindowIcon(QIcon const&) */

void QApplication::setWindowIcon(QIcon *param_1)

{
  QGuiApplication::setWindowIcon(param_1);
  return;
}
