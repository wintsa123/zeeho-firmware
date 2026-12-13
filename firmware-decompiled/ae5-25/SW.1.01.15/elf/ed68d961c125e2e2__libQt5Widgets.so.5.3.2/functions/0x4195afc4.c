// 功能：QGraphicsTextItem：设置 TextCursor。
// 名称：setTextCursor
// 地址：0x4195afc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setTextCursor(QTextCursor const&) */

void QGraphicsTextItem::setTextCursor(QTextCursor *param_1)

{
  QWidgetTextControl *this;
  QTextCursor *in_r1;

  this = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(param_1 + 0x10));
  QWidgetTextControl::setTextCursor(this,in_r1);
  return;
}
