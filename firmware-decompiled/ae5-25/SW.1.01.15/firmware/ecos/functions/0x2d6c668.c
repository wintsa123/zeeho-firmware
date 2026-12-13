// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d6c668
// 地址：0x2d6c668
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c668(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x254c) == 0) || (2 < param_1)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x389,"_DVDVR_Set_RepeatABState");
    return 0xfffffff6;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x254c);
  *(char *)(iVar1 + 0x4e) = (char)param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
  return 0;
}
