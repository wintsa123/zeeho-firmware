// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d76360
// 地址：0x2d76360
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76360(undefined1 *param_1)

{
  int unaff_gp;

  *param_1 = 0;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xb14,"_CDDA_NAV_Get_MarkPlayState");
    return 0xfd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xc),0xffffffff);
  *param_1 = *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x85);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xc));
  return 0;
}
