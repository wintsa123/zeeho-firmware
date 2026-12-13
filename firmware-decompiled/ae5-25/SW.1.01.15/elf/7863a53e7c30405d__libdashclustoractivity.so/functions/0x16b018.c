// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::slot_keyLongRe 的调用。
// 名称：clickLongBack
// 地址：0x16b018
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickLongBack() */

undefined4 DashTheme04::clickLongBack(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLongRe(this);
  return 1;
}
