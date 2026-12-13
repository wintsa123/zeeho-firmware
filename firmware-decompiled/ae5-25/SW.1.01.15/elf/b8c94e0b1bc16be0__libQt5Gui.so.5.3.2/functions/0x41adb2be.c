// 功能：功能未能确认；可见对 QWindow::screen、QScreen::handle 的调用。
// 名称：platformScreenForWindow
// 地址：0x41adb2be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::platformScreenForWindow(QWindow const*) */

void QPlatformScreen::platformScreenForWindow(QWindow *param_1)

{
  int iVar1;
  QScreen *this;

  iVar1 = QWindow::screen(param_1);
  if (iVar1 == 0) {
    return;
  }
  this = (QScreen *)QWindow::screen(param_1);
  QScreen::handle(this);
  return;
}
