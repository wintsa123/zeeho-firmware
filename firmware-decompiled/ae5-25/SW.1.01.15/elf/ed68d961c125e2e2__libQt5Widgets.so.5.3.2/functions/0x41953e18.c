// 功能：实现 inputMethodEvent：处理相关业务逻辑；调用 QGraphicsItem::inputMethodEvent，返回处理结果。
// 名称：inputMethodEvent
// 地址：0x41953e18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::inputMethodEvent(QInputMethodEvent*) */

QGraphicsItem * __thiscall
QGraphicsItem::inputMethodEvent(QGraphicsItem *this,QInputMethodEvent *param_1)

{
  param_1[10] = (QInputMethodEvent)((byte)param_1[10] & 0xfb);
  return this;
}
