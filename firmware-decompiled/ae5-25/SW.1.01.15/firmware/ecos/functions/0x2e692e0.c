// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e692e0
// 地址：0x2e692e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e692e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[5] = 0;
  param_1[1] = param_3;
  param_1[2] = param_5;
  param_1[3] = param_6;
  param_1[4] = param_4;
  param_1[6] = 0;
  return;
}
