// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6df34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e693de
// 地址：0x2e693de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e693de(int *param_1)

{
  int unaff_gp;

  FUN_ram_02e6df34(*param_1,param_1[1]);
  if (*(code **)(unaff_gp + -0x22550 + *param_1 * 4) == FUN_ram_02e67e20) {
    *(int *)(unaff_gp + -0x22550 + *param_1 * 4) = param_1[2];
    *(int *)(unaff_gp + -0x22230 + *param_1 * 4) = param_1[4];
    *(int **)(unaff_gp + -0x21f10 + *param_1 * 4) = param_1;
  }
  return;
}
