// 功能：功能未能确认；调用 FUN_ram_02d2778e。
// 名称：FUN_ram_02d27812
// 地址：0x2d27812
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d27812(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d2778e(*param_1);
  if (iVar1 != 0x46) {
    *(undefined4 *)(unaff_gp + 0x7208 + iVar1 * 4) = 0xffffffff;
  }
  return 0;
}
