// 功能：QGraphicsTextItem：设置 字体。
// 名称：setFont
// 地址：0x4195aefc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setFont(QFont const&) */

void QGraphicsTextItem::setFont(QFont *param_1)

{
  QWidgetTextControl *this;
  QFont *pQVar1;

  this = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(param_1 + 0x10));
  pQVar1 = (QFont *)QWidgetTextControl::document(this);
  QTextDocument::setDefaultFont(pQVar1);
  return;
}
