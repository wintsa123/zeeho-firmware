// 功能：上键按下：取 Menu 单例并调用 slot_keyPressUp。
// 名称：keyPressUp
// 地址：0x16b028
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::keyPressUp() */

void DashTheme04::keyPressUp(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyPressUp(this);
  return;
}
