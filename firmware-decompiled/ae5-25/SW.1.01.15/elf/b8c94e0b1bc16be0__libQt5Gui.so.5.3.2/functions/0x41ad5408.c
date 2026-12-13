// 功能：功能未能确认；可见对 rgbSwapped_helper 的调用。
// 名称：rgbSwapped
// 地址：0x41ad5408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::rgbSwapped() const */

QImage * __thiscall QImage::rgbSwapped(QImage *this)

{
  rgbSwapped_helper();
  return this;
}
