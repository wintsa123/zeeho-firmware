// 功能：功能未能确认；可见对 QGraphicsItemPrivate::childrenBoundingRectHelper 的调用。
// 名称：childrenBoundingRect
// 地址：0x4195a344
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::childrenBoundingRect() const */

undefined4 __thiscall QGraphicsItem::childrenBoundingRect(QGraphicsItem *this)

{
  QGraphicsItemPrivate *this_00;
  undefined4 uVar1;
  int iVar2;

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  if ((char)this_00[0xa7] < '\0') {
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined4 *)(this_00 + 0x10) = 0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    QGraphicsItemPrivate::childrenBoundingRectHelper
              (this_00,(QTransform *)0x0,(QRectF *)(this_00 + 8),(QGraphicsItem *)0x0);
    iVar2 = *(int *)(this + 4);
    *(byte *)(iVar2 + 0xa7) = *(byte *)(iVar2 + 0xa7) & 0x7f;
    uVar1 = *(undefined4 *)(iVar2 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(this_00 + 8);
  }
  return uVar1;
}
