// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d4ea56
// 地址：0x2d4ea56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ea56(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x321,"DVD_PGC_GetState_");
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  *param_1 = *(undefined1 *)(iVar1 + 0x56);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return 0;
}
