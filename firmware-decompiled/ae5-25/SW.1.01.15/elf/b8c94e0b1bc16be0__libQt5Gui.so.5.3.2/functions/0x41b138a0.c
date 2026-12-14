// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::~QMutex，操作全局量 DAT_41bfabb0，根据条件分支处理，返回处理结果。
// 名称：FUN_41b138a0
// 地址：0x41b138a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_41b138a0(QMutex *param_1)

{
  QMutex::~QMutex(param_1);
  if (DAT_41bfabb0 == -1) {
    DAT_41bfabb0 = -2;
  }
  return param_1;
}
