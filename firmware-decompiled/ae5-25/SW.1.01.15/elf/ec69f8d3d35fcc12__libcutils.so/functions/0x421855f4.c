// 功能：功能未能确认；可见调用方 __system_property_find。
// 名称：FUN_421855f4
// 地址：0x421855f4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421855f4(uint param_1)

{
  int iVar1;

  if (_DAT_843305c0 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_843305b0 + 0x80 + param_1;
  }
  return iVar1;
}
