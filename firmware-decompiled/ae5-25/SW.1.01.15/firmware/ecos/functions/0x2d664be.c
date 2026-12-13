// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d664be
// 地址：0x2d664be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d664be(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xe56,"VCD_NAV_Get_CurTrkTotalTime");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  *param_1 = *(undefined4 *)(iVar1 + 0x78);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return 0;
}
