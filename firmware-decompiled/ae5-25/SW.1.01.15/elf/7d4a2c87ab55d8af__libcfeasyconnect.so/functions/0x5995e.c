// 功能：功能未能确认；可见对 QGraphicsItem::hide 的调用。
// 名称：viewHideTCLight
// 地址：0x5995e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideTCLight() */

void __thiscall BaseTheme::viewHideTCLight(BaseTheme *this)

{
  if (*(int *)(this + 0x44) == 0) {
    return;
  }
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x44) + 8));
  return;
}
