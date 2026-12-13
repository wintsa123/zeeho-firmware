// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::SecondInitWidget 的调用。
// 名称：UpdateWidget
// 地址：0x114b60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::UpdateWidget() */

void MainMenu::UpdateWidget(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::SecondInitWidget(this);
  return;
}
