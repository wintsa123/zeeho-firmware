// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_0002f4c8_1_00057b6c、PTR_LAB_0002f700_1_00057b94，读写参数对象字段。
// 名称：FUN_0002f704
// 地址：0x2f704
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002f704(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_0002f4c8_1_00057b6c;
  param_1[1] = &PTR_LAB_0002f700_1_00057b94;
  return;
}
