// 功能：功能未能确认；调用 FUN_ram_02d1a3fe。
// 名称：FUN_ram_02ddc752
// 地址：0x2ddc752
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc752(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2f0) == 0) {
    FUN_ram_02d1a3fe("HW_JPG_IQT",unaff_gp + 0x2f0);
    return *(undefined4 *)(unaff_gp + 0x2f0);
  }
  return *(undefined4 *)(unaff_gp + 0x2f0);
}
