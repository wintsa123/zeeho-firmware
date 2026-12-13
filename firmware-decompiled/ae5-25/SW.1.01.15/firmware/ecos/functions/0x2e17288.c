// 功能：功能未能确认。
// 名称：FUN_ram_02e17288
// 地址：0x2e17288
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17288(undefined1 *param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + 0x1f800 + param_2 * 0x18;
  *param_1 = *(undefined1 *)(iVar1 + 0x7e8);
  param_1[1] = *(undefined1 *)(iVar1 + 0x7e9);
  return 0;
}
