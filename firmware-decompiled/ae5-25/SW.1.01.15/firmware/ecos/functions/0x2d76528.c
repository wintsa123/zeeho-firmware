// 功能：功能未能确认；检查条件 param_1[2] < 0xf。
// 名称：FUN_ram_02d76528
// 地址：0x2d76528
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76528(uint *param_1)

{
  int iVar1;

  if (1 < *param_1) {
    return 0xfffffffc;
  }
  if ((*param_1 == 1) && (iVar1 = FUN_ram_02d76026(), iVar1 != 0)) {
    return 0xfffffff5;
  }
  if (1 < param_1[1]) {
    return 0xffffffee;
  }
  if (param_1[2] < 0xf) {
    return 0;
  }
  return 0xfffffff0;
}
