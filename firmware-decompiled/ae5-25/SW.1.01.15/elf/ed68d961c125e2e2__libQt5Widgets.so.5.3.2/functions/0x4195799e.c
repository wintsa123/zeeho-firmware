// 功能：功能未能确认；可见对 QPolygonF::QPolygonF、QTransform::map 的调用。
// 名称：mapToScene
// 地址：0x4195799e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToScene(QRectF const&) const */

QRectF * QGraphicsItem::mapToScene(QRectF *param_1)

{
  int iVar1;
  int in_r1;
  QRectF *in_r2;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QPolygonF::QPolygonF((QPolygonF *)&local_28,in_r2);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(&local_28);
  }
  else {
    local_20 = *(undefined4 *)(in_r2 + 8);
    local_1c = *(undefined4 *)(in_r2 + 0xc);
    local_24 = *(float *)(in_r2 + 4) + *(float *)(*(int *)(in_r1 + 4) + 100);
    local_28 = *(float *)in_r2 + *(float *)(*(int *)(in_r1 + 4) + 0x60);
    QPolygonF::QPolygonF((QPolygonF *)param_1,(QRectF *)&local_28);
  }
  return param_1;
}
