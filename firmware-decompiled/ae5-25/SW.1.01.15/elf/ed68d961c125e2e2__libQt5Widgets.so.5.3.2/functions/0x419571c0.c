// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsItem::mapFromScene、FUN_4195ff9a、QTransform::inverted、QTransform::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapFromScene
// 地址：0x419571c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromScene(QPointF const&) const */

undefined8 __thiscall QGraphicsItem::mapFromScene(QGraphicsItem *this,QPointF *param_1)

{
  int iVar1;
  undefined8 uVar2;
  QPointF local_3c [48];

  iVar1 = FUN_4195ff9a(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    QTransform::inverted((bool *)local_3c);
    uVar2 = QTransform::map(local_3c);
  }
  else {
    uVar2 = CONCAT44(*(float *)(param_1 + 4) - *(float *)(*(int *)(this + 4) + 100),
                     *(float *)param_1 - *(float *)(*(int *)(this + 4) + 0x60));
  }
  return uVar2;
}
