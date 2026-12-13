// 功能：功能未能确认；可见返回表达式 uVar1 & 0xfff。
// 名称：FUN_ram_02e382da
// 地址：0x2e382da
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e382da(int param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e3813e();
  uVar1 = *(uint *)(*(int *)(unaff_gp + 0x810) + param_1 * 0x80 + 0x30);
  FUN_ram_02e38198(param_1);
  return uVar1 & 0xfff;
}
