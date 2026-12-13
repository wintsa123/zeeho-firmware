// 功能：功能未能确认；可见对 entry_2000f544、entry_2000f57e 的调用。
// 名称：entry_2000f2b8
// 地址：0x2000f2b8
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f2b8(undefined4 *param_1,undefined4 param_2)

{
  char local_9;

  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined4 *)0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return local_9;
}
