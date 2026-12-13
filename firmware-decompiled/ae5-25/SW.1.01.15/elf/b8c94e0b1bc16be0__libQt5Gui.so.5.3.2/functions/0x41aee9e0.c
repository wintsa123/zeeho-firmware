// 功能：功能未能确认；可见对 availableVirtualGeometry 的调用。
// 名称：availableVirtualSize
// 地址：0x41aee9e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::availableVirtualSize() const */

QScreen * __thiscall QScreen::availableVirtualSize(QScreen *this)

{
  QScreen aQStack_20 [20];

  availableVirtualGeometry(aQStack_20);
  FUN_41ae35bc(this,aQStack_20);
  return this;
}
