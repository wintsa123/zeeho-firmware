// 功能：功能未能确认；可见对 QTransform::inverted、QTransform::map 的调用。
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
