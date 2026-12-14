// 功能：实现 mapFromItem：处理相关业务逻辑；调用 QGraphicsItem::mapFromItem、mapFromScene、itemTransform、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapFromItem
// 地址：0x41959706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QPainterPath const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QPainterPath *param_2)

{
  QGraphicsItem aQStack_44 [48];

  if (param_2 == (QPainterPath *)0x0) {
    mapFromScene(this,(QPainterPath *)param_1);
  }
  else {
    itemTransform(aQStack_44,(bool *)param_2);
    QTransform::map((QPainterPath *)this);
  }
  return this;
}
