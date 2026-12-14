// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::lock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414dd1ec
// 地址：0x414dd1ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dd1ec(uint *param_1)

{
  if ((*param_1 != 0) && (-1 < (int)(*param_1 << 0x1f))) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  return;
}
