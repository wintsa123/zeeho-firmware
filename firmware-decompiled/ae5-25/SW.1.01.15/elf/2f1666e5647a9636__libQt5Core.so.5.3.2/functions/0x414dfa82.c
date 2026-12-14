// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::QMutex，读写参数对象字段，返回处理结果。
// 名称：FUN_414dfa82
// 地址：0x414dfa82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dfa82(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[2] = QArrayData::shared_null;
  param_1[3] = QArrayData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 7),0);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = QArrayData::shared_null;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0x100;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  return param_1;
}
