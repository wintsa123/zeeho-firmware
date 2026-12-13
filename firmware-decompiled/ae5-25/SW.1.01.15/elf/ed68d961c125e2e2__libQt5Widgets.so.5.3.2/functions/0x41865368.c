// 功能：通过过程链接表转发对 QThread::wait 的调用。
// 名称：wait
// 地址：0x41865368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::wait(ulong param_1)

{
  wait(param_1);
  return;
}
