// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：refreshCloseTimer
// 地址：0x7a92c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::refreshCloseTimer() */

void __thiscall FnClickDialog::refreshCloseTimer(FnClickDialog *this)

{
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x84));
  return;
}
