// 功能：功能未能确认；检查条件 param_1[0x12] == 0。
// 名称：FUN_ram_02e68de4
// 地址：0x2e68de4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68de4(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e70b2e(param_1 + 0x18);
  FUN_ram_02e6961e(unaff_gp + 0x37f8,param_1);
  if (param_1[0x12] == 0) {
    uVar1 = param_1[9];
  }
  else {
    uVar1 = param_1[0x11];
  }
  FUN_ram_02e68cb2(param_1,uVar1,param_1[4],param_1[5],param_1[0x3c],*param_1,param_1[1]);
  return;
}
