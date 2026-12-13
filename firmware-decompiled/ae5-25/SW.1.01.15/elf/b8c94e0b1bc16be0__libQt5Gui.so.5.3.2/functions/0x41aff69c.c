// 功能：功能未能确认；可见对 blittable、QBlittable::lock 的调用。
// 名称：toImage
// 地址：0x41aff69c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::toImage() const */

QBlittablePlatformPixmap * __thiscall
QBlittablePlatformPixmap::toImage(QBlittablePlatformPixmap *this)

{
  QBlittable *this_00;

  this_00 = (QBlittable *)blittable();
  QBlittable::lock(this_00);
  QImage::copy((QRect *)this);
  return this;
}
