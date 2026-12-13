// 功能：通过过程链接表转发对 QThread::msleep 的调用。
// 名称：msleep
// 地址：0x4805c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::msleep(ulong param_1)

{
  msleep(param_1);
  return;
}
