// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d5132e
// 地址：0x2d5132e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5132e(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xbc7,"DVD_PGC_Discard_RSM_Info_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  if (*(char *)(iVar1 + 0xac) != '\0') {
    FUN_ram_02d10b6c(iVar1 + 0xac,0,0x24);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
  return 0;
}
