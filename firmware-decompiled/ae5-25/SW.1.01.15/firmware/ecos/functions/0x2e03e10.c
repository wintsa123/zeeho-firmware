// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，操作全局量 DAT_ram_02ea8674，包含循环遍历。
// 名称：FUN_ram_02e03e10
// 地址：0x2e03e10
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e03e10(void)

{
  int iVar1;
  int unaff_gp;

  for (iVar1 = 0; iVar1 < *(int *)(unaff_gp + -0x1dedc); iVar1 = iVar1 + 1) {
    FUN_ram_02e6869e(&DAT_ram_02ea8674);
  }
  return;
}
