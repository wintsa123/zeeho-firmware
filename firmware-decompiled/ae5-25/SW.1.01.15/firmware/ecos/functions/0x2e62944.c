// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_ram_02e62944
// 地址：0x2e62944
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62944(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e6339a(unaff_gp + -0x25e84,unaff_gp + -0x25308);
  iVar1 = unaff_gp + 0x21a58 + param_1 * 0x58;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  FUN_ram_02e63a40(param_1);
  return 0;
}
