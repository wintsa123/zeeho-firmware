// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e39688
// 地址：0x2e39688
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e39688(uint param_1,undefined4 *param_2)

{
  int unaff_gp;

  if (param_1 < 3) {
    *param_2 = *(undefined4 *)(unaff_gp + 0x818 + param_1 * 0x14);
    return 0;
  }
  return 4;
}
