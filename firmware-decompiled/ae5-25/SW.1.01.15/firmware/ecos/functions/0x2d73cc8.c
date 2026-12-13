// 功能：功能未能确认；调用 FUN_ram_02d73ab2、FUN_ram_02d1b4fc。
// 名称：FUN_ram_02d73cc8
// 地址：0x2d73cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d73cc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x2544) == 0) && (iVar1 = FUN_ram_02d73ab2(), iVar1 < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_ram_02d1b4fc(param_2);
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2544),0xffffffff);
    if ((iVar1 != 0) && (iVar2 = FUN_ram_02d73a14(param_1,iVar1,param_2,1), iVar2 < 0)) {
      FUN_ram_02d1b5ec(iVar1);
      iVar1 = 0;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2544));
  }
  return iVar1;
}
