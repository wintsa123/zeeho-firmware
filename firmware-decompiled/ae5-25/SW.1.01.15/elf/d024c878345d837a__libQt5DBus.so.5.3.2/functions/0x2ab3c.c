// 功能：功能未能确认；可见对 QReadWriteLock::unlock 的调用。
// 名称：FUN_0002ab3c
// 地址：0x2ab3c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab3c(undefined4 param_1)

{
  QReadWriteLock::unlock();
  return param_1;
}
