// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d779a6
// 地址：0x2d779a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d779a6(int *param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x123d,"CDDA_NAV_Get_LastTrkNum");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x60);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18));
  iVar2 = 0;
  if (uVar1 != 0) {
    iVar2 = (uVar1 - *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10)) + 1;
  }
  *param_1 = iVar2;
  return 0;
}
