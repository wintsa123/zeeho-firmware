// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000120d4，读写参数对象字段，返回处理结果。
// 名称：FUN_00012104
// 地址：0x12104
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012104(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  *param_1 = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0x100;
  FUN_000120d4();
  return param_1;
}
