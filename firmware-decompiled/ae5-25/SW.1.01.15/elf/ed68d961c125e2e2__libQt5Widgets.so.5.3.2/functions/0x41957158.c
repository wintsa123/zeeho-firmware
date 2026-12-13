// 功能：功能未能确认；可见对 QTransform::map、QPolygonF::translated 的调用。
// 名称：mapToScene
// 地址：0x41957158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToScene(QPolygonF const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapToScene(QGraphicsItem *this,QPolygonF *param_1)

{
  int iVar1;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QTransform::map((QPolygonF *)this);
  }
  else {
    QPolygonF::translated((QPointF *)this);
  }
  return this;
}
