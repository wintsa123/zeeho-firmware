// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_00027ad4_1_00057838、PTR_LAB_00028a04_1_000578e4，读写参数对象字段。
// 名称：FUN_00029a64
// 地址：0x29a64
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00029a64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[2] = 0;
  param_1[5] = param_4;
  param_1[3] = param_2;
  param_1[6] = param_5;
  param_1[4] = param_3;
  *param_1 = &PTR_FUN_00027ad4_1_00057838;
  param_1[1] = &PTR_LAB_00028a04_1_000578e4;
  param_1[7] = param_6;
  return;
}
