// 功能：功能未能确认；DashTheme01 callIdle 中可见停止定时器。
// 名称：callIdle
// 地址：0xc936a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callIdle() */

void __thiscall DashTheme01::callIdle(DashTheme01 *this)

{
  if (-1 < *(int *)(this + 0x738)) {
    QTimer::stop();
  }
  updateToolbarDisplay(this);
  return;
}
