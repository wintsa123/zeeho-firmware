// 功能：功能未能确认；涉及闪存寄存器，写入控制字 0x40022004、0x40022044；检查 (_DAT_40022010 & 0x80) != 0。
// 名称：FUN_08011cec
// 地址：0x8011cec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011cec(void)

{
  if ((_DAT_40022010 & 0x80) != 0) {
    _DAT_40022004 = 0xcdef89ab;
  }
  if ((0x200 < _DAT_1ffff7e0) && ((_DAT_40022050 & 0x80) != 0)) {
    _DAT_40022044 = 0xcdef89ab;
  }
  return;
}
