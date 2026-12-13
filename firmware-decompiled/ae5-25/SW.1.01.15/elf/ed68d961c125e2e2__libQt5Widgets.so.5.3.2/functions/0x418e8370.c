// 功能：功能未能确认；可见对 QWidget::isVisible 的调用。
// 名称：isTearOffMenuVisible
// 地址：0x418e8370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::isTearOffMenuVisible() const */

void __thiscall QMenu::isTearOffMenuVisible(QMenu *this)

{
  QWidget *this_00;

  this_00 = (QWidget *)FUN_4186e0fe(*(int *)(this + 4) + 0x164);
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  QWidget::isVisible(this_00);
  return;
}
