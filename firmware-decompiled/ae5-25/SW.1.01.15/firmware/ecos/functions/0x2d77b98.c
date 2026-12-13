// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d77b98
// 地址：0x2d77b98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d77b98(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x12ac,"CDDA_NAV_Get_TrkTotalTime");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  uVar1 = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18);
  *param_2 = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x5c);
  FUN_ram_02d1adb8(uVar1);
  return 0;
}
