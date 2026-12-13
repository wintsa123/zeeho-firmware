// 功能：功能未能确认；可见对 virtualGeometry 的调用。
// 名称：virtualSize
// 地址：0x41aee940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::virtualSize() const */

QScreen * __thiscall QScreen::virtualSize(QScreen *this)

{
  QScreen aQStack_20 [20];

  virtualGeometry(aQStack_20);
  FUN_41ae35bc(this,aQStack_20);
  return this;
}
