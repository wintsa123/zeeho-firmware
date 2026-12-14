// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsItem::mapToScene、FUN_4195ff9a、QTransform::map、QPolygonF::translated，根据条件分支处理，读写参数对象字段，返回处理结果。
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
