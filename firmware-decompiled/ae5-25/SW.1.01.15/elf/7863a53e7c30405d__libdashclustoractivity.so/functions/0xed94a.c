// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：viewHideSound
// 地址：0xed94a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideSound() */

void __thiscall BaseTheme::viewHideSound(BaseTheme *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x104);
  *(undefined1 *)(iVar1 + 0x24) = 0;
  QGraphicsItem::hide((QGraphicsItem *)(iVar1 + 8));
  QTimer::stop();
  return;
}
