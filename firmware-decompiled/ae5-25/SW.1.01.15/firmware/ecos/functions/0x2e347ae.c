// 功能：功能未能确认；检查条件 param_1 != 5。
// 名称：FUN_ram_02e347ae
// 地址：0x2e347ae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e347ae(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  *(char *)(unaff_gp + -0x1ee04) = (char)param_1;
  if ((param_1 == 0) || (param_1 == 3)) {
    FUN_ram_02e30dc4();
    FUN_ram_02e3474c();
    uVar1 = 0;
  }
  else {
    if (param_1 != 5) {
      if (param_1 == 6) {
        FUN_ram_02e30dc4();
        FUN_ram_02e3478e();
        FUN_ram_02e30de4();
      }
      return;
    }
    FUN_ram_02e30d82();
    FUN_ram_02e3474c();
    uVar1 = 0xffffffff;
  }
  FUN_ram_02e30e26(uVar1);
  return;
}
