// 功能：实现 hasAlphaChannel：检查条件或比较数据并返回判断结果；调用 QBlittablePlatformPixmap::hasAlphaChannel、blittable、QBlittable::lock、QImage::hasAlphaChannel，返回处理结果。
// 名称：hasAlphaChannel
// 地址：0x41aff6c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::hasAlphaChannel() const */

void QBlittablePlatformPixmap::hasAlphaChannel(void)

{
  QBlittable *this;
  QImage *this_00;

  this = (QBlittable *)blittable();
  this_00 = (QImage *)QBlittable::lock(this);
  QImage::hasAlphaChannel(this_00);
  return;
}
