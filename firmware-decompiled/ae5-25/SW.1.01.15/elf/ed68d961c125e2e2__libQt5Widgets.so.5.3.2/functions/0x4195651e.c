// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QWidgetTextControl::textCursor 的调用。
// 名称：textCursor
// 地址：0x4195651e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::textCursor() const */

void QGraphicsTextItem::textCursor(void)

{
  QTextCursor *in_r0;
  int in_r1;

  if (**(int **)(in_r1 + 0x10) == 0) {
    QTextCursor::QTextCursor(in_r0);
  }
  else {
    QWidgetTextControl::textCursor();
  }
  return;
}
