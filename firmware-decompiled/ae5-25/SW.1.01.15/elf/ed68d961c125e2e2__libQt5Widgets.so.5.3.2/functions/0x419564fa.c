// 功能：实现 textInteractionFlags：处理相关业务逻辑；调用 QGraphicsTextItem::textInteractionFlags、QWidgetTextControl::textInteractionFlags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：textInteractionFlags
// 地址：0x419564fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::textInteractionFlags() const */

void __thiscall QGraphicsTextItem::textInteractionFlags(QGraphicsTextItem *this)

{
  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::textInteractionFlags((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return;
}
