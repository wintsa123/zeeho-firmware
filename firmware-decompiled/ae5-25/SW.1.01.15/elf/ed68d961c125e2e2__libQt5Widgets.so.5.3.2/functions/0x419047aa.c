// 功能：功能未能确认；可见对 QAction::menu 的调用。
// 名称：menu
// 地址：0x419047aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::menu() const */

void __thiscall QToolButton::menu(QToolButton *this)

{
  QAction *this_00;

  this_00 = (QAction *)FUN_4186e0fe(*(int *)(this + 4) + 0x148);
  if (this_00 == (QAction *)0x0) {
    return;
  }
  QAction::menu(this_00);
  return;
}
