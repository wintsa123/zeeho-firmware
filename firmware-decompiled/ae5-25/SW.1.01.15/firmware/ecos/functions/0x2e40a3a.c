// 功能：功能未能确认。
// 名称：FUN_ram_02e40a3a
// 地址：0x2e40a3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40a3a(undefined1 *param_1)

{
  int unaff_gp;

  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  *param_1 = *(undefined1 *)(unaff_gp + 0xee0);
  param_1[1] = *(undefined1 *)(unaff_gp + 0xee1);
  return 0;
}
