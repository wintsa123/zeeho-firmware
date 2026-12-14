// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e393a2，根据条件分支处理。
// 名称：FUN_ram_02dc7058
// 地址：0x2dc7058
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7058(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xab4) != 0) {
    FUN_ram_02e393a2(*(int *)(unaff_gp + -0xab4),1);
  }
  if (*(int *)(unaff_gp + -0xab8) != 0) {
    FUN_ram_02e393a2(*(int *)(unaff_gp + -0xab8),1);
  }
  return;
}
