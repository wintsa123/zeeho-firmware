// 功能：功能未能确认；检查条件 param_1 < 0xf。
// 名称：FUN_ram_02d642ec
// 地址：0x2d642ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d642ec(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xc87,"_VCD_NAV_Set_TransitionState");
    return 0xfd;
  }
  if (param_1 < 0xf) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x14),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x2558);
    *(char *)(iVar1 + 0x65) = (char)param_1;
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xc8c,"_VCD_NAV_Set_TransitionState");
  return 0xff;
}
