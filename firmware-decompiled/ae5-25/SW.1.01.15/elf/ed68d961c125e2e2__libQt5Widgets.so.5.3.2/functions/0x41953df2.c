// 功能：实现 contextMenuEvent：处理相关业务逻辑；调用 QGraphicsItem::contextMenuEvent，返回处理结果。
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
