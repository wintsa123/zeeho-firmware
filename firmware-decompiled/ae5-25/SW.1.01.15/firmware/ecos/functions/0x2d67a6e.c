// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d67560。
// 名称：FUN_ram_02d67a6e
// 地址：0x2d67a6e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d67a6e(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xcd6,"VCD_NAV_Is_PBCMode");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d67560();
  if (iVar1 == 0) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = 1;
  return 0;
}
