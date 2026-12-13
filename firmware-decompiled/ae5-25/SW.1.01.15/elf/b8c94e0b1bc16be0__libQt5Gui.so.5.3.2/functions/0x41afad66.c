// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::depth 的调用。
// 名称：defaultDepth
// 地址：0x41afad66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::defaultDepth() */

void QPixmap::defaultDepth(void)

{
  QScreen *this;

  this = (QScreen *)QGuiApplication::primaryScreen();
  QScreen::depth(this);
  return;
}
