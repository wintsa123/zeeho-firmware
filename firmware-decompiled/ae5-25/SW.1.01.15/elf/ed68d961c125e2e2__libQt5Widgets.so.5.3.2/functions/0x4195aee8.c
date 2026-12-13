// 功能：QGraphicsTextItem：设置 PlainText。
// 名称：setPlainText
// 地址：0x4195aee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setPlainText(QString const&) */

void __thiscall QGraphicsTextItem::setPlainText(QGraphicsTextItem *this,QString *param_1)

{
  QWidgetTextControl *this_00;

  this_00 = (QWidgetTextControl *)FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::setPlainText(this_00,param_1);
  return;
}
