// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4159969e
// 地址：0x4159969e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159969e(int *param_1)

{
  if (*param_1 != 0) {
    QMutex::unlock();
  }
  *param_1 = 0;
  return;
}
