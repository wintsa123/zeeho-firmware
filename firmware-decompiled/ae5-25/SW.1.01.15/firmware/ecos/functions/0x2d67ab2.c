// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d67560。
// 名称：FUN_ram_02d67ab2
// 地址：0x2d67ab2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d67ab2(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xeb3,"VCD_NAV_Get_RptMode");
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_ram_02d67560();
    if (iVar1 == 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x2558);
      *param_1 = *(undefined4 *)(iVar1 + 0x68);
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      *param_1 = 0;
    }
  }
  return uVar2;
}
