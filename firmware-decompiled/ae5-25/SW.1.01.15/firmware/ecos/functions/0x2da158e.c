// 功能：功能未能确认。
// 名称：FUN_ram_02da158e
// 地址：0x2da158e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02da158e(void)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + -0x1e0f4) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(unaff_gp + -0x1e0f4) + 0x4ca8) + 0x11);
  }
  return uVar1;
}
