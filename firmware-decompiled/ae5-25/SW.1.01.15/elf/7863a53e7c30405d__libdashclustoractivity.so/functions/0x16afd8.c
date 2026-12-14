// 功能：返回键点击：取 Menu 单例并调用 slot_keyRe。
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
