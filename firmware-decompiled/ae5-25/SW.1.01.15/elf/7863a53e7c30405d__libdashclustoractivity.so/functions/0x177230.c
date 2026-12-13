// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：dialogTimeSlot
// 地址：0x177230
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::dialogTimeSlot() */

void ecAboutView::dialogTimeSlot(void)

{
  QTimer::stop();
  QWidget::hide();
  return;
}
