// 功能：实现 pixmap：处理相关业务逻辑；调用 QCursor::pixmap、FUN_41ae6cea、QPixmap::QPixmap，操作全局量 DAT_41bfa920，根据条件分支处理，返回处理结果。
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
