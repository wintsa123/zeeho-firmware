// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::~QMutex，操作全局量 DAT_4178d850，根据条件分支处理，返回处理结果。
// 名称：FUN_4159987c
// 地址：0x4159987c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_4159987c(QMutex *param_1)

{
  QMutex::~QMutex(param_1);
  if (DAT_4178d850 == -1) {
    DAT_4178d850 = -2;
  }
  return param_1;
}
