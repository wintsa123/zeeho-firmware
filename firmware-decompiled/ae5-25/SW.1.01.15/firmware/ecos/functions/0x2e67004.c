// 功能：功能未能确认；检查 param_2 与掩码 2 按位与的结果是否为零。
// 名称：FUN_ram_02e67004
// 地址：0x2e67004
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e67004(int param_1,uint param_2)

{
  int unaff_gp;

  if ((param_2 & 2) != 0) {
    FUN_ram_02e68bbe(unaff_gp + 0x2e70 +
                     (*(int *)(param_1 + 0x14) - (unaff_gp + -0x1e530) >> 6) * 0x14);
  }
  if ((param_2 >> 2 & 1) != 0) {
    FUN_ram_02e68bbe(unaff_gp + 0x2dd0 + (param_1 - (unaff_gp + -0x1e4b0) >> 5) * 0x14);
  }
  return;
}
