// 功能：通过过程链接表转发对 QThreadPool::tryStart 的调用。
// 名称：tryStart
// 地址：0x1186c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThreadPool::tryStart(QRunnable *param_1)

{
  tryStart(param_1);
  return;
}
