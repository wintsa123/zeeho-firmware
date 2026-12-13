// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、pos 的调用。
// 名称：pos
// 地址：0x41ad7fa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::pos() */

QCursor * __thiscall QCursor::pos(QCursor *this)

{
  QScreen *pQVar1;

  pQVar1 = (QScreen *)QGuiApplication::primaryScreen();
  pos(this,pQVar1);
  return this;
}
