// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：slot_volumeTimeout
// 地址：0x11dbee
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_volumeTimeout() */

void Music::slot_volumeTimeout(void)

{
  QWidget::hide();
  QTimer::stop();
  return;
}
