// 功能：功能未能确认；可见对 QTransform::map 的调用。
// 名称：mapToScene
// 地址：0x41957028
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToScene(QPointF const&) const */

undefined8 __thiscall QGraphicsItem::mapToScene(QGraphicsItem *this,QPointF *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(this + 4));
  iVar2 = *(int *)(this + 4);
  if (iVar1 == 0) {
    uVar3 = QTransform::map((QPointF *)(iVar2 + 0x50));
    return uVar3;
  }
  return CONCAT44(*(float *)(param_1 + 4) + *(float *)(iVar2 + 100),
                  *(float *)param_1 + *(float *)(iVar2 + 0x60));
}
