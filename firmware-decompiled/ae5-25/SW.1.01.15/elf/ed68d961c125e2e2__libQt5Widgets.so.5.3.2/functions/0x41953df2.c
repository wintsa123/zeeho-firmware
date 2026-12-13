// 功能：功能未能确认。
// 名称：contextMenuEvent
// 地址：0x41953df2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::contextMenuEvent(QGraphicsSceneContextMenuEvent*) */

QGraphicsItem * __thiscall
QGraphicsItem::contextMenuEvent(QGraphicsItem *this,QGraphicsSceneContextMenuEvent *param_1)

{
  param_1[10] = (QGraphicsSceneContextMenuEvent)((byte)param_1[10] & 0xfb);
  return this;
}
