// 功能：功能未能确认；可见对 _DAT_40022010 执行掩码为 0x80 的按位或操作。
// 名称：FUN_08011d34
// 地址：0x8011d34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011d34(void)

{
  _DAT_40022010 = _DAT_40022010 | 0x80;
  if (0x200 < _DAT_1ffff7e0) {
    _DAT_40022050 = _DAT_40022050 | 0x80;
  }
  return;
}
