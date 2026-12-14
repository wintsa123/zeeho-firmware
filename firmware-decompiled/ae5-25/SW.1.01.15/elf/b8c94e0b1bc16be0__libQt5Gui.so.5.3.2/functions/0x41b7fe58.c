// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::QRegion，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7fe58
// 地址：0x41b7fe58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b7fe58(undefined4 *param_1,undefined4 param_2)

{
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  QRegion::QRegion((QRegion *)(param_1 + 0xd));
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf8 | 1;
  return param_1;
}
