// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e6724c
// 地址：0x2e6724c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6724c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = 2;
  param_2[1] = uVar1;
  *(short *)(param_2 + 2) = (short)uVar1;
  *(undefined2 *)((int)param_2 + 10) = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined2 *)((int)param_2 + 0xe) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  return;
}
