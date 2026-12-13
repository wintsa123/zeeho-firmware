// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::slot_keyRe 的调用。
// 名称：clickBack
// 地址：0x16afd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickBack() */

void DashTheme04::clickBack(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyRe(this);
  return;
}
