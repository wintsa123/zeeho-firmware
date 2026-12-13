// 功能：功能未能确认；可见对 entry_2000f544、entry_2000f57e 的调用。
// 名称：entry_2000f0a0
// 地址：0x2000f0a0
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f0a0(uint param_1)

{
  char local_9;

  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      if ((_DAT_4002201c & 2) != 0) {
        _DAT_40022014 = param_1;
      }
      _DAT_40022050 = _DAT_40022050 | 0x42;
      _DAT_40022054 = param_1;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffd;
    }
  }
  return local_9;
}
