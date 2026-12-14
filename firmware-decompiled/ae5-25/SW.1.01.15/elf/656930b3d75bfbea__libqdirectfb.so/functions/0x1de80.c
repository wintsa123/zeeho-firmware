// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThreadStorageData::~QThreadStorageData，操作全局量 DAT_00034514，根据条件分支处理，返回处理结果。
// 名称：FUN_0001de80
// 地址：0x1de80
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_0001de80(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_00034514 == -1) {
    DAT_00034514 = -2;
  }
  return param_1;
}
