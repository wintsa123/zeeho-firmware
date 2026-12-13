// 功能：功能未能确认；可见对 BaseTheme::viewHideACCStatusLight、QGraphicsItem::hide 的调用。
// 名称：viewHideACCStatusLight
// 地址：0x4bdcc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::viewHideACCStatusLight() */

void __thiscall DashTheme01::viewHideACCStatusLight(DashTheme01 *this)

{
  BaseTheme::viewHideACCStatusLight((BaseTheme *)this);
  if ((*(int *)(this + 0x74) == 0) || (*(QGraphicsItem **)(this + 0x230) == (QGraphicsItem *)0x0)) {
    return;
  }
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x230));
  return;
}
