// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02e6d298
// 地址：0x2e6d298
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d298(int param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d19f0c();
  FUN_ram_02e6d1b0(param_1,param_2);
  FUN_ram_02e69286(param_1,param_2);
  if (param_1 != 8) {
    if (param_1 == 6) goto LAB_ram_02e6d2f2;
    setgie(0);
    dsb();
    FUN_ram_02e6869e(unaff_gp + -0x23ad4);
    FUN_ram_02d19e86(param_1,param_2);
  }
  if ((*(byte *)*param_2 & 0x80) == 0) {
    FUN_ram_02e6869e(unaff_gp + -0x23b14);
    iVar1 = *param_2 + 4;
  }
  else {
    FUN_ram_02e6869e(unaff_gp + -0x23b34);
    iVar1 = *param_2 + 2;
  }
  *param_2 = iVar1;
LAB_ram_02e6d2f2:
  FUN_ram_02e6869e(unaff_gp + -0x23af4);
  return;
}
