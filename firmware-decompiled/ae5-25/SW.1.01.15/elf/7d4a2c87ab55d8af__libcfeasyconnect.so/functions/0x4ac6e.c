// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：keyReleaseDown
// 地址：0x4ac6e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyReleaseDown() */

void __thiscall DashTheme01::keyReleaseDown(DashTheme01 *this)

{
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x210));
  this[0x221] = (DashTheme01)0x0;
  return;
}
