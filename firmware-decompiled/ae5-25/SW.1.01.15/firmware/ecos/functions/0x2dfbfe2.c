// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b47a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dfbfe2
// 地址：0x2dfbfe2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfbfe2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_gp;

  *param_1 = param_4;
  if (param_1[0x1b8] != 0) {
    param_1[0x1e3] = *(undefined4 *)(param_1[0x92] + 0x18);
    param_1[0x1e2] = *(undefined4 *)(param_1[0x92] + 0x14);
  }
  if (((uint)param_1[0x13] >> 2 & 1) != 0) {
    FUN_ram_02d8b47a(param_4,param_1[0x21d]);
  }
  iVar1 = *(int *)(unaff_gp + -0x1e1b0);
  param_1[0x1d2] = param_1[6] & 0x1ff;
  param_1[0x1d3] = 0;
  param_1[0x1d0] = 0;
  *(undefined2 *)(param_1 + 0x1c9) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  param_1[0x1e8] = 1;
  return;
}
