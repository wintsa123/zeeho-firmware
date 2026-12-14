// 功能：实现 textCursor：处理相关业务逻辑；调用 QGraphicsTextItem::textCursor、QTextCursor::QTextCursor、QWidgetTextControl::textCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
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
