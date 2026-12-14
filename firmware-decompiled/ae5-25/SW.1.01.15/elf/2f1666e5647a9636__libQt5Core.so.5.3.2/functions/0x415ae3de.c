// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::tryLock、QMutex::unlock、QMutex::lock，根据条件分支处理，返回处理结果。
// 名称：FUN_415ae3de
// 地址：0x415ae3de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ae3de(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 == param_2) {
    iVar1 = 0;
  }
  else {
    if (param_2 <= param_1) {
      iVar1 = QMutex::tryLock(param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      QMutex::unlock();
      QMutex::lock();
    }
    QMutex::lock();
    iVar1 = 1;
  }
  return iVar1;
}
