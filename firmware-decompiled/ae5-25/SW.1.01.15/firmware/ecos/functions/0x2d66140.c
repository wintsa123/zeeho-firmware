// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02db6474。
// 名称：FUN_ram_02d66140
// 地址：0x2d66140
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d66140(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xcf6,"VCD_NAV_Get_AudioChannel");
    return 0xfffffffd;
  }
  uVar1 = FUN_ram_02db6474(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),param_1);
  return uVar1;
}
