// 功能：通过过程链接表转发对 QTimer::start 的调用。
// 名称：start
// 地址：0x41fe4f18
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTimer::start(void)

{
  start();
  return;
}
