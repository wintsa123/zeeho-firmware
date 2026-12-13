// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d246fc
// 地址：0x2d246fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d246fc(int param_1,undefined4 param_2)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(undefined4 *)(unaff_gp + -0x2b20) = param_2;
  }
  return *(undefined4 *)(unaff_gp + -0x2b20);
}
