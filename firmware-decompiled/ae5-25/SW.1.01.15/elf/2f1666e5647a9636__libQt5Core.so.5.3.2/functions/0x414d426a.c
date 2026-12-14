// 功能：实现 elapsed：处理相关业务逻辑；调用 QAnimationDriver::elapsed、QUnifiedTimer::instance、QElapsedTimer::elapsed，返回处理结果。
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
