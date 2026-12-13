// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：pixmap
// 地址：0x41ae6d74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::pixmap() const */

void QCursor::pixmap(void)

{
  QPixmap *in_r0;
  int *in_r1;

  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  QPixmap::QPixmap(in_r0,(QPixmap *)(*in_r1 + 0x10));
  return;
}
