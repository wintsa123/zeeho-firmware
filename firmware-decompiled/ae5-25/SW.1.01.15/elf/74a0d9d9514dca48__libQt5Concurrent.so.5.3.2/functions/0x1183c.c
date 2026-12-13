// 功能：通过过程链接表转发对 QThreadPool::maxThreadCount 的调用。
// 名称：maxThreadCount
// 地址：0x1183c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThreadPool::maxThreadCount(void)

{
  maxThreadCount();
  return;
}
