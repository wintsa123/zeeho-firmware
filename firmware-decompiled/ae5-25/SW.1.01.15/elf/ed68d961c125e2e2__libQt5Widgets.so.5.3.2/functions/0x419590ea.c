// 功能：实现 mapToItem：处理相关业务逻辑；调用 QGraphicsItem::mapToItem、mapToScene、itemTransform、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapToItem
// 地址：0x419590ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToItem(QGraphicsItem const*, QPainterPath const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapToItem(QGraphicsItem *this,QGraphicsItem *param_1,QPainterPath *param_2)

{
  QGraphicsItem aQStack_3c [44];

  if (param_2 == (QPainterPath *)0x0) {
    mapToScene(this,(QPainterPath *)param_1);
  }
  else {
    itemTransform(aQStack_3c,(bool *)param_1);
    QTransform::map((QPainterPath *)this);
  }
  return this;
}
