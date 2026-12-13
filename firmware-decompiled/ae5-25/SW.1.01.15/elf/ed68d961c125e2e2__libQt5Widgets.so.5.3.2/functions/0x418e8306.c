// 功能：QMenu：隐藏 TearOffMenu。
// 名称：hideTearOffMenu
// 地址：0x418e8306
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::hideTearOffMenu() */

void __thiscall QMenu::hideTearOffMenu(QMenu *this)

{
  QWidget *this_00;

  this_00 = (QWidget *)FUN_4186e0fe(*(int *)(this + 4) + 0x164);
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  QWidget::close(this_00);
  return;
}
