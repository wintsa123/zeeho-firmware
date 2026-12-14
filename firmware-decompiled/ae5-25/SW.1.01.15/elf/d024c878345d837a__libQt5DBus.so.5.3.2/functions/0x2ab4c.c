// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::unlock，返回处理结果。
// 名称：FUN_0002ab4c
// 地址：0x2ab4c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab4c(undefined4 param_1)

{
  QMutex::unlock();
  return param_1;
}
