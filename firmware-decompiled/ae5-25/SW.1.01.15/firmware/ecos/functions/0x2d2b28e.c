// 功能：功能未能确认；调用 FUN_ram_02d2a0a0、FUN_ram_02d2cce6。
// 名称：FUN_ram_02d2b28e
// 地址：0x2d2b28e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b28e(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + -0x2994) = (uint)(param_1 != 0);
  iVar1 = FUN_ram_02d2a0a0();
  if (iVar1 == 1) {
    FUN_ram_02d2cce6(param_1);
  }
  return;
}
