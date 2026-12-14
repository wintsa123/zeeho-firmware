// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::~QMutex、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415ca40c
// 地址：0x415ca40c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415ca40c(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  *param_1 = 0;
  QMutex::~QMutex((QMutex *)(param_1 + 2));
  FUN_414d7bdc(param_1 + 1);
  return param_1;
}
