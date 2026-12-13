// 功能：将调用转交给 QImage::hasAlphaChannel。
// 名称：hasAlphaChannel
// 地址：0x41afedde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::hasAlphaChannel() const */

void __thiscall QRasterPlatformPixmap::hasAlphaChannel(QRasterPlatformPixmap *this)

{
  QImage::hasAlphaChannel((QImage *)(this + 0x34));
  return;
}
