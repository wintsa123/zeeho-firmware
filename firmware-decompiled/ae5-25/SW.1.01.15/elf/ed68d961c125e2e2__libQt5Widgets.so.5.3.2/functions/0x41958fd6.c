// 功能：功能未能确认；可见对 mapToScene、itemTransform 的调用。
// 名称：mapToItem
// 地址：0x41958fd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToItem(QGraphicsItem const*, QRectF const&) const */

QGraphicsItem * QGraphicsItem::mapToItem(QGraphicsItem *param_1,QRectF *param_2)

{
  int in_r2;
  QRectF *in_r3;
  QPolygonF aQStack_40 [4];
  QGraphicsItem aQStack_3c [44];

  if (in_r2 == 0) {
    mapToScene((QRectF *)param_1);
  }
  else {
    itemTransform(aQStack_3c,(bool *)param_2);
    QPolygonF::QPolygonF(aQStack_40,in_r3);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(aQStack_40);
  }
  return param_1;
}
