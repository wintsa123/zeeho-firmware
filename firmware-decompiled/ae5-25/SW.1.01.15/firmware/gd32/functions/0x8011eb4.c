// 功能：功能未能确认；可见对 _DAT_40022010 执行掩码为 1 的按位或操作。
// 名称：FUN_08011eb4
// 地址：0x8011eb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_08011eb4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined4 *)0x807ffff) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    iVar1 = FUN_08011dde(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dde(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return iVar1;
}
