// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZone::QTimeZone、FUN_414f21e2，读写参数对象字段。
// 名称：FUN_414f2294
// 地址：0x414f2294
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_414f2294(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QTimeZone *param_4)

{
  *param_1 = 0;
  param_1[4] = 3;
  param_1[5] = 0;
  QTimeZone::QTimeZone((QTimeZone *)(param_1 + 6),param_4);
  param_1[7] = 0;
  FUN_414f21e2(param_1,param_2,param_3);
  return param_1;
}
