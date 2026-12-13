// 功能：功能未能确认；可见对 QUnifiedTimer::instance、QElapsedTimer::elapsed 的调用。
// 名称：elapsed
// 地址：0x414d426a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::elapsed() const */

void QAnimationDriver::elapsed(void)

{
  int iVar1;

  iVar1 = QUnifiedTimer::instance();
  QElapsedTimer::elapsed((QElapsedTimer *)(iVar1 + 0x20));
  return;
}
