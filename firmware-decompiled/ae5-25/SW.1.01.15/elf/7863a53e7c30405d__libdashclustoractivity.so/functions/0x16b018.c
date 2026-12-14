// 功能：长按返回键：取 Menu 单例并调用 slot_keyLongRe，返回 1。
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
