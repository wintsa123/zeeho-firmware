// 功能：DashTheme04：更新 ViewGear。
// 名称：updateViewGear
// 地址：0x16b5a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateViewGear(int) */

void DashTheme04::updateViewGear(int param_1)

{
  if (*(char *)(param_1 + 0x21c) == '\0') {
    QTimer::start(param_1 + 0x204);
    return;
  }
  slot_updateViewGear((DashTheme04 *)param_1);
  *(undefined1 *)(param_1 + 0x21c) = 0;
  return;
}
