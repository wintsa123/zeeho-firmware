// 功能：功能未能确认。
// 名称：FUN_ram_02e552d2
// 地址：0x2e552d2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ram_02e552d2(void)

{
  if (_DAT_ram_9c000000 == 0x651) {
    return true;
  }
  return (_DAT_ram_9c000000 & 0xff0) == 0x670;
}
