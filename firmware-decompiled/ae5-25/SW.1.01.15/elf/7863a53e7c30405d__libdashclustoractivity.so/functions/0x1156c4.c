// 功能：Menu：显示 Event。
// 名称：showEvent
// 地址：0x1156c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::showEvent(QShowEvent*) */

void Menu::showEvent(QShowEvent *param_1)

{
  if (*(int *)(param_1 + 0x88) == 0) {
    return;
  }
  QTimer::start(*(int *)(param_1 + 0x88));
  return;
}
