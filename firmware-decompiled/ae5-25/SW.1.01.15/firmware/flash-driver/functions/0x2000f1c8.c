// 功能：功能未能确认；可见对 entry_2000f544、entry_2000f57e 的调用。
// 名称：entry_2000f1c8
// 地址：0x2000f1c8
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f1c8(void)

{
  char cVar1;
  char local_9;

  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x44;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffb;
    }
  }
  else {
    cVar1 = entry_2000f544(0xfff0000);
    if (cVar1 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x44;
      cVar1 = entry_2000f544(0xfff0000);
      if (cVar1 != '\0') {
        return cVar1;
      }
      _DAT_40022010 = _DAT_40022010 & 0xfffffffb;
    }
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022050 = _DAT_40022050 | 0x44;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffb;
    }
  }
  return local_9;
}
