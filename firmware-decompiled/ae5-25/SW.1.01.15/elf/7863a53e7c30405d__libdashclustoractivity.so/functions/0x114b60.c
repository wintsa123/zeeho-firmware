// 功能：MainMenu::UpdateWidget：获取 Menu 单例并调用其 SecondInitWidget 重新初始化控件。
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
