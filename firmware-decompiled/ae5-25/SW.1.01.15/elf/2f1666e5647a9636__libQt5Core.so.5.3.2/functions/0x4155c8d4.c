// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155c8d4
// 地址：0x4155c8d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155c8d4(int *param_1)

{
  if ((char)param_1[2] != '\0') {
    if (*param_1 != 0) {
      QMutex::unlock();
    }
    if (param_1[1] != 0) {
      QMutex::unlock();
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}
