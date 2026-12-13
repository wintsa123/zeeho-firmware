// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：showsTimeout
// 地址：0x41ea5e9c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::showsTimeout() */

void ComToast::showsTimeout(void)

{
  QTimer::stop();
  QObject::deleteLater();
  return;
}
