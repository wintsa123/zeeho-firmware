// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66fbe
// 地址：0x2e66fbe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66fbe(int param_1,uint param_2)

{
  int unaff_gp;

  if ((param_2 & 2) != 0) {
    FUN_ram_02e68ba6(unaff_gp + 0x2e70 +
                     (*(int *)(param_1 + 0x14) - (unaff_gp + -0x1e530) >> 6) * 0x14);
  }
  if ((param_2 >> 2 & 1) != 0) {
    FUN_ram_02e68ba6(unaff_gp + 0x2dd0 + (param_1 - (unaff_gp + -0x1e4b0) >> 5) * 0x14);
  }
  return;
}
