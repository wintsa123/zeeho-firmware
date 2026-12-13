// 功能：功能未能确认。
// 名称：FUN_ram_02e6db5a
// 地址：0x2e6db5a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6db5a(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc) + 4) >> 1
            & 1;
  }
  return uVar1;
}
