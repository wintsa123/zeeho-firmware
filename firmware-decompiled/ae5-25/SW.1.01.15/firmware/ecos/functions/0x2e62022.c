// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e61ece。
// 名称：FUN_ram_02e62022
// 地址：0x2e62022
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e62022(int param_1)

{
  int unaff_gp;

  FUN_ram_02e6869e(unaff_gp + -0x25ffc,param_1,unaff_gp + param_1 * 0x12 + -0x1eb3a);
  FUN_ram_02e61ece(param_1);
  FUN_ram_02e6869e(unaff_gp + -0x25fc0);
  return;
}
