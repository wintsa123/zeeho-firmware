// 功能：DashTheme01 viewHideCCSLight 中可见隐藏图形项。
// 名称：viewHideCCSLight
// 地址：0x4bd4c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::viewHideCCSLight() */

void __thiscall DashTheme01::viewHideCCSLight(DashTheme01 *this)

{
  BaseTheme::viewHideCCSLight((BaseTheme *)this);
  if ((*(int *)(this + 0x74) == 0) || (*(QGraphicsItem **)(this + 0x230) == (QGraphicsItem *)0x0)) {
    return;
  }
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x230));
  return;
}
