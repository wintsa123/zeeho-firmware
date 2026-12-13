// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：pixmap
// 地址：0x41fe8918
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::pixmap() const */

void SpBackgroundImage::pixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x18));
  return;
}
