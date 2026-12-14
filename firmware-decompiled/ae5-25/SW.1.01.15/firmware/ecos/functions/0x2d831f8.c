// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02d831f8
// 地址：0x2d831f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d831f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  param_1[1] = param_2[4];
  uVar1 = param_2[7];
  param_1[2] = param_2[5];
  param_1[4] = uVar1;
  return;
}
