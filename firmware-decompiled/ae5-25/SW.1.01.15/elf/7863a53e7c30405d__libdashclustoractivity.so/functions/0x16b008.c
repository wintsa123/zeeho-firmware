// 功能：长按确认键：取 Menu 单例并调用 slot_keyLongEn，返回 1。
// 名称：clickLongEnter
// 地址：0x16b008
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickLongEnter() */

undefined4 DashTheme04::clickLongEnter(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLongEn(this);
  return 1;
}
