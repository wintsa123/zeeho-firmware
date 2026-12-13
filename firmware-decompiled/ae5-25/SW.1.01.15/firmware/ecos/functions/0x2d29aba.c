// 功能：功能未能确认；调用 FUN_ram_02d2a0a0、FUN_ram_02d29aaa。
// 名称：FUN_ram_02d29aba
// 地址：0x2d29aba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29aba(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x29f4) = param_1;
  iVar1 = FUN_ram_02d2a0a0();
  if (iVar1 == 1) {
    FUN_ram_02d29aaa();
  }
  return;
}
