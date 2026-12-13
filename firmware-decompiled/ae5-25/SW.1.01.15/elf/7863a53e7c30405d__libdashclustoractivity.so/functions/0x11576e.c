// 功能：功能未能确认；可见停止 Qt 定时器的操作。
// 名称：slot_setMenu
// 地址：0x11576e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_setMenu(unsigned int) */

void Menu::slot_setMenu(uint param_1)

{
  QTimer::stop();
  *(undefined1 *)(param_1 + 0x82) = 0;
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011578e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x20) + 0x104))();
  return;
}
