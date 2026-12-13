// 功能：DashTheme01 HideVolume（音量） 中可见隐藏图形项。
// 名称：HideVolume
// 地址：0x4ad54
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::HideVolume() */

void __thiscall DashTheme01::HideVolume(DashTheme01 *this)

{
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x200));
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x204));
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x208));
  QGraphicsItem::hide(*(QGraphicsItem **)(this + 0x20c));
  return;
}
