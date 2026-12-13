// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02e4e41e
// 地址：0x2e4e41e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e41e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 1) {
    if (*(int *)(unaff_gp + 0x20860) == 0x100) {
      uVar1 = FUN_ram_02e5e4a0(0x2c);
      *param_2 = uVar1;
      return 0;
    }
  }
  else if (param_1 != 2) {
    return 0;
  }
  *param_2 = 0;
  return 0;
}
