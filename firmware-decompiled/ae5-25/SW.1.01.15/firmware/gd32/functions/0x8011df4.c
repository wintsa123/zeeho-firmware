// 功能：功能未能确认；可见对 _DAT_40022010 执行掩码为 0x42 的按位或操作。
// 名称：FUN_08011df4
// 地址：0x8011df4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011df4(uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_08011dde(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 2;
      bVar3 = (_DAT_4002201c & 2) != 0;
      uVar2 = _DAT_4002201c;
      if (bVar3) {
        uVar2 = 0x40022000;
      }
      _DAT_40022054 = param_1;
      if (bVar3) {
        *(uint *)(uVar2 + 0x14) = param_1;
      }
      _DAT_40022050 = _DAT_40022050 | 0x40;
      FUN_08011dde(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffd;
    }
  }
  return;
}
