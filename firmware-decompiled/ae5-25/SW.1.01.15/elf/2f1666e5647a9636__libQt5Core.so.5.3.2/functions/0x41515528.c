// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、QDateTime::QDateTime，读写参数对象字段，返回处理结果。
// 名称：FUN_41515528
// 地址：0x41515528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41515528(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  QDateTime::QDateTime((QDateTime *)(param_1 + 1),(QDateTime *)(param_2 + 1));
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  return param_1;
}
