// 功能：功能未能确认；检查 _DAT_ram_9c000200 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02d1c2e4
// 地址：0x2d1c2e4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d1c2e4(void)

{
  uint uVar1;

  if ((_DAT_ram_9c000200 & 1) == 0) {
    uVar1 = FUN_ram_02d1c296(_DAT_ram_9c00020c >> 4 & 0xf);
    return uVar1;
  }
  uVar1 = (uint)(27000000 >> (_DAT_ram_9c000220 >> 0xf & 1 | _DAT_ram_9c000224 & 2)) /
          ((_DAT_ram_9c000224 >> 4 & 3) + 1);
  if ((_DAT_ram_9c000220 >> 3 & 1) != 0) {
    uVar1 = uVar1 * 5;
  }
  if ((_DAT_ram_9c000220 >> 0xb & 1) != 0) {
    uVar1 = uVar1 * 3;
  }
  return ((_DAT_ram_9c000220 >> 4 & 0x1f) + 1) * uVar1 >> 1;
}
