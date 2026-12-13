// 功能：功能未能确认；调用 FUN_ram_02d2e736、FUN_ram_02e485b8。
// 名称：FUN_ram_02d2e196
// 地址：0x2d2e196
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2e196(int param_1)

{
  int unaff_gp;

  if ((*(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c) != 0) && (param_1 == 6)) {
    FUN_ram_02d2e736();
  }
  FUN_ram_02e485b8(param_1);
  return 0;
}
