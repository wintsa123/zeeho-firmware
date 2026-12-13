// 功能：功能未能确认；调用 FUN_ram_02d290f6、FUN_ram_02d28cf4。
// 名称：FUN_ram_02e46986
// 地址：0x2e46986
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e46986(void)

{
  uint uVar1;

  uVar1 = FUN_ram_02d290f6();
  if ((_DAT_ram_9c00042c >> 2 & 1) == 0) {
    uVar1 = (uint)(uVar1 == 0);
  }
  FUN_ram_02d28cf4(uVar1);
  return 1;
}
