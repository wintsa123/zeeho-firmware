// 功能：功能未能确认；可见对 QPixmap::toImage 的调用。
// 名称：currentImage
// 地址：0x41afdfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::currentImage() const */

QMovie * __thiscall QMovie::currentImage(QMovie *this)

{
  QPixmap::toImage();
  return this;
}
