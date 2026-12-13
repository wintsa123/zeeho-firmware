// 功能：功能未能确认；调用 FUN_ram_02dc6ccc、FUN_ram_02e393e4。
// 名称：FUN_ram_02dc74c0
// 地址：0x2dc74c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc74c0(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xa6a) = 1;
  *(undefined1 *)(unaff_gp + -0xaa8) = 1;
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    if (*(int *)(unaff_gp + -0xac0) == 2) {
      FUN_ram_02dc6ccc();
      return;
    }
    if ((*(char *)(unaff_gp + -0xaa7) != '\0') && (*(int *)(unaff_gp + -0xab4) != 0)) {
      FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),0);
    }
  }
  return;
}
