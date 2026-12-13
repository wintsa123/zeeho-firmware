// 功能：功能未能确认；可见对 QFont::QFont、QWidgetTextControl::document 的调用。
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
