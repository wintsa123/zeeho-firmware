// 功能：功能未能确认；可见对 QBrush::isOpaque、QGraphicsItem::opaqueArea 的调用。
// 名称：opaqueArea
// 地址：0x41958f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::opaqueArea() const */

void QAbstractGraphicsShapeItem::opaqueArea(void)

{
  QGraphicsItem *in_r0;
  int iVar1;
  QGraphicsItem *in_r1;

  iVar1 = QBrush::isOpaque();
  if (iVar1 == 0) {
    QGraphicsItem::opaqueArea(in_r0);
  }
  else {
    iVar1 = QGraphicsItem::isClipped(in_r1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)in_r1 + 0x10))();
    }
    else {
      QGraphicsItem::clipPath();
    }
  }
  return;
}
