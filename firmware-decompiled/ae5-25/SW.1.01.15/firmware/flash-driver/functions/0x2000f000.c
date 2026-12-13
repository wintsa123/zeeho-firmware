// 功能：检查寄存器的第 7 位并按条件写入常量，容量值大于 0x200 时还检查第二组寄存器。
// 名称：entry_2000f000
// 地址：0x2000f000
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_2000f000(void)

{
  if ((_DAT_40022010 & 0x80) != 0) {
    _DAT_40022004 = 0xcdef89ab;
  }
  if ((0x200 < _DAT_1ffff7e0) && ((_DAT_40022050 & 0x80) != 0)) {
    _DAT_40022044 = 0xcdef89ab;
  }
  return;
}
