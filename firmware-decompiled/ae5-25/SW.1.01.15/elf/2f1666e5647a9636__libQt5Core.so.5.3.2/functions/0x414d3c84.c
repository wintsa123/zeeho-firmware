// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThreadStorageData::~QThreadStorageData，操作全局量 DAT_4178d148，根据条件分支处理，返回处理结果。
// 名称：FUN_414d3c84
// 地址：0x414d3c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_414d3c84(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_4178d148 == -1) {
    DAT_4178d148 = -2;
  }
  return param_1;
}
