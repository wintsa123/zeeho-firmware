// 功能：功能未能确认；可见返回表达式 uVar1 & 1。
// 名称：FUN_ram_02e302a4
// 地址：0x2e302a4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e302a4(void)

{
  uint uVar1;

  FUN_ram_02e2c100();
  uVar1 = _DAT_ram_9c150040;
  FUN_ram_02e2c16c();
  return uVar1 & 1;
}
