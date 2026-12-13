// 功能：功能未能确认。
// 名称：FUN_ram_02d60c64
// 地址：0x2d60c64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d60c64(void)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + -0x1e214) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8000);
  }
  return uVar1;
}
