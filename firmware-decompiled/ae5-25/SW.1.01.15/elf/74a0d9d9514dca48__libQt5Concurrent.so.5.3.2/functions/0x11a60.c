// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QSemaphore::QSemaphore，读写参数对象字段，返回处理结果。
// 名称：FUN_00011a60
// 地址：0x11a60
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011a60(undefined4 *param_1)

{
  *param_1 = 0;
  QSemaphore::QSemaphore((QSemaphore *)(param_1 + 1),0);
  return param_1;
}
