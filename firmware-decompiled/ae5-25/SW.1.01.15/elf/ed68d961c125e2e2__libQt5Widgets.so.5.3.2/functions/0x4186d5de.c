// 功能：将调用转交给 FUN_4186e0fe。
// 名称：menu
// 地址：0x4186d5de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::menu() const */

void __thiscall QAction::menu(QAction *this)

{
  FUN_4186e0fe(*(int *)(this + 4) + 0x78);
  return;
}
