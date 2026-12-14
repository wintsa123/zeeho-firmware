// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de9d50，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de9e02
// 地址：0x2de9e02
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de9e02(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_a1;

  while ((param_4 != 0 || (0x20 < param_3))) {
    FUN_ram_02de9d50(param_1,param_2,0x20,0);
    param_4 = param_4 + -1 + (uint)(param_3 - 0x20 < param_3);
    param_3 = param_3 - 0x20;
    param_2 = extraout_a1;
  }
  if (param_3 != 0) {
    FUN_ram_02de9d50(param_1,param_2,param_3,0);
  }
  return;
}
