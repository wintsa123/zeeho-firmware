// 功能：功能未能确认；调用 FUN_ram_02dc6ba6、FUN_ram_02da39a8。
// 名称：FUN_ram_02dc700c
// 地址：0x2dc700c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc700c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xad8) == 0) {
    return;
  }
  if ((*(int *)(unaff_gp + -0xadc) < *(int *)(unaff_gp + -0x1de34)) ||
     ((*(int *)(unaff_gp + -0x1de34) == *(int *)(unaff_gp + -0xadc) &&
      (*(uint *)(unaff_gp + -0xae0) < *(uint *)(unaff_gp + -0x1de38))))) {
    FUN_ram_02dc6ba6();
    return;
  }
  FUN_ram_02da39a8(FUN_ram_02dc6ba6,8);
  return;
}
