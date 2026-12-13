// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::slot_keyLeft 的调用。
// 名称：clickModeSub
// 地址：0x16b068
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickModeSub() */

undefined4 DashTheme04::clickModeSub(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLeft(this);
  return 1;
}
