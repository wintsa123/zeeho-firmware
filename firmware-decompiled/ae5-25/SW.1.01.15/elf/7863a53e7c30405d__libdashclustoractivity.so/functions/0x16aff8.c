// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::slot_keyLongDo 的调用。
// 名称：clickLongDown
// 地址：0x16aff8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickLongDown() */

undefined4 DashTheme04::clickLongDown(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLongDo(this);
  return 1;
}
