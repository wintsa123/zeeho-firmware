// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_0002ab4c
// 地址：0x2ab4c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab4c(undefined4 param_1)

{
  QMutex::unlock();
  return param_1;
}
