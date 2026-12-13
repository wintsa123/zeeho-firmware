// 功能：基础主题 viewHideTCLight 中可见隐藏图形项。
// 名称：viewHideTCLight
// 地址：0xed8c8
// 组件：libdashclustoractivity.so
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
