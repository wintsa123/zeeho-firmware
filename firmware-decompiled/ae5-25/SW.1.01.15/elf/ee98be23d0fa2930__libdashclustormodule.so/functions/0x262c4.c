// 功能：通过过程链接表转发对 QMutex::tryLock 的调用。
// 名称：tryLock
// 地址：0x262c4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMutex::tryLock(int param_1)

{
  tryLock(param_1);
  return;
}
