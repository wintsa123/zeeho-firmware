// 功能：功能未能确认；调用 FUN_ram_02e68ba6、FUN_ram_02e6e6ca。
// 名称：FUN_ram_02e6e706
// 地址：0x2e6e706
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e706(int param_1)

{
  short sVar1;
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  sVar1 = *(short *)(param_1 + 4) + -1;
  *(short *)(param_1 + 4) = sVar1;
  if (sVar1 == 0) {
    FUN_ram_02e6e6ca(param_1);
  }
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return;
}
