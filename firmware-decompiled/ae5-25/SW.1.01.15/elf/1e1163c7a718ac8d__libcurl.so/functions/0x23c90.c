// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00023c90
// 地址：0x23c90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023c90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[3] = param_2;
  param_1[5] = param_3;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  return;
}
