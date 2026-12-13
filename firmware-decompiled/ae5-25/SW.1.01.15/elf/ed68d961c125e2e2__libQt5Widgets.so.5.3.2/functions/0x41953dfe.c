// 功能：QGraphicsItem：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41953dfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::keyPressEvent(QKeyEvent*) */

QGraphicsItem * __thiscall QGraphicsItem::keyPressEvent(QGraphicsItem *this,QKeyEvent *param_1)

{
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return this;
}
