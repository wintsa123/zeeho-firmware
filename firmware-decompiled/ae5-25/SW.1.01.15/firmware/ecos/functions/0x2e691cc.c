// 功能：功能未能确认；调用 FUN_ram_02e687b2、FUN_ram_02e6d09e。
// 名称：FUN_ram_02e691cc
// 地址：0x2e691cc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e691cc(void)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(unaff_gp + -0x1e680) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02e6d09e();
  *(uint *)(unaff_gp + -0x1e680) = *(uint *)(unaff_gp + -0x1e680) & ~(1 << (uVar1 & 0x1f));
  FUN_ram_02e687c4();
  return uVar1;
}
