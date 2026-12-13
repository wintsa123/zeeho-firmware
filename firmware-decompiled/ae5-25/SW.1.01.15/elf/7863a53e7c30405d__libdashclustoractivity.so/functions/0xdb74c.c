// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：slot_restartTimeout
// 地址：0xdb74c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_restartTimeout() */

void __thiscall PasswordUL::slot_restartTimeout(PasswordUL *this)

{
  this[0x210] = (PasswordUL)0x1;
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x20c));
  QWidget::update();
  return;
}
