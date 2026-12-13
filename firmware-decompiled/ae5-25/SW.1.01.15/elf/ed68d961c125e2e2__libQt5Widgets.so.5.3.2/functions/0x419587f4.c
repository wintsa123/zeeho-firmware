// 功能：功能未能确认；可见对 QPolygonF::translated、QTransform::QTransform 的调用。
// 名称：mapToParent
// 地址：0x419587f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToParent(QPolygonF const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapToParent(QGraphicsItem *this,QPolygonF *param_1)

{
  QGraphicsItemPrivate *this_00;
  QTransform aQStack_44 [48];

  this_00 = *(QGraphicsItemPrivate **)(param_1 + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    QPolygonF::translated((QPointF *)this);
  }
  else {
    QTransform::QTransform(aQStack_44);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_44,(QTransform *)0x0);
    QTransform::map((QPolygonF *)this);
  }
  return this;
}
