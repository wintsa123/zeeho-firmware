// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：UpOperatorRelease
// 地址：0x11de66
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpOperatorRelease(OperatorWidget*) */

void Music::UpOperatorRelease(OperatorWidget *param_1)

{
  QTimer::stop();
  QTimer::start(*(int *)(param_1 + 0xac));
  param_1[0xc4] = (OperatorWidget)0x0;
  return;
}
