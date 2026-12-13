// 功能：功能未能确认；可见对 BaseTheme::viewShowACCStatusLight、QGraphicsItem::show 的调用。
// 名称：viewShowACCStatusLight
// 地址：0x4bd94
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::viewShowACCStatusLight() */

void __thiscall DashTheme01::viewShowACCStatusLight(DashTheme01 *this)

{
  BaseTheme::viewShowACCStatusLight((BaseTheme *)this);
  if ((*(int *)(this + 0x74) != 0) && (*(QGraphicsItem **)(this + 0x230) != (QGraphicsItem *)0x0)) {
    QGraphicsItem::show(*(QGraphicsItem **)(this + 0x230));
  }
  if (*(int *)(this + 0x74) == 0) {
    return;
  }
  QGraphicsPixmapItem::setTransformationMode(*(int *)(this + 0x74) + 8,1);
  QGraphicsItem::setScale(0.7143);
  return;
}
