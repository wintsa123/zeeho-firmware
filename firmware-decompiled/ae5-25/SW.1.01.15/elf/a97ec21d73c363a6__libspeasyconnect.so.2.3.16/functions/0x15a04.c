// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_00015edc_1_0002c480，读写参数对象字段。
// 名称：FUN_00015a04
// 地址：0x15a04
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00015a04(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = param_1 + 2;
  param_1[5] = param_1 + 2;
  *param_1 = &PTR_FUN_00015edc_1_0002c480;
  return;
}
