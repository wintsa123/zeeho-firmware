// 功能：实现 font：处理相关业务逻辑；调用 QGraphicsTextItem::font、QFont::QFont、QWidgetTextControl::document、QTextDocument::defaultFont，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：font
// 地址：0x41956394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::font() const */

void QGraphicsTextItem::font(void)

{
  QFont *in_r0;
  int in_r1;

  if ((QWidgetTextControl *)**(undefined4 **)(in_r1 + 0x10) == (QWidgetTextControl *)0x0) {
    QFont::QFont(in_r0);
  }
  else {
    QWidgetTextControl::document((QWidgetTextControl *)**(undefined4 **)(in_r1 + 0x10));
    QTextDocument::defaultFont();
  }
  return;
}
