// 功能：功能未能确认；可见对 QTransform::map、QPainterPath::translated 的调用。
// 名称：mapToScene
// 地址：0x4195718e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToScene(QPainterPath const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapToScene(QGraphicsItem *this,QPainterPath *param_1)

{
  int iVar1;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QTransform::map((QPainterPath *)this);
  }
  else {
    QPainterPath::translated
              (*(float *)(*(int *)(param_1 + 4) + 0x60),*(float *)(*(int *)(param_1 + 4) + 100));
  }
  return this;
}
