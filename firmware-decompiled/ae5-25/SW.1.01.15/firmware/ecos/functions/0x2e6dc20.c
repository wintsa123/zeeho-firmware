// 功能：功能未能确认。
// 名称：FUN_ram_02e6dc20
// 地址：0x2e6dc20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6dc20(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    uVar1 = *(undefined4 *)(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
  }
  return uVar1;
}
