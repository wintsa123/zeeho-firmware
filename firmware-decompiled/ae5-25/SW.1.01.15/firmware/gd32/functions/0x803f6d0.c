// 功能：功能未能确认；换算 ADC 通道 2 的采样值，按区间和持续计数决定是否更新电源相关状态。调用方含 0x803f7fc。
// 名称：FUN_0803f6d0
// 地址：0x803f6d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803f6d0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_0803d1dc(2);
  uVar3 = ((uint)((ulonglong)((uint)(iVar1 * 0x107) >> 3) * 0xea0ea0f >> 0x20) & 0x1ffff) >> 1;
  if (DAT_2000072c == '\0') {
    if ((uVar3 - 1000 & 0xffff) < 0x1f5) {
      uVar3 = FUN_0803e584();
      if (_DAT_2000e4f8 < uVar3) {
        FUN_08013f6c(0,1);
      }
      goto LAB_0803f73e;
    }
    iVar1 = FUN_0803e584();
    _DAT_2000e4f8 = iVar1 + 500;
  }
  else {
    if ((uVar3 - 900 & 0xffff) < 0x2bd) {
      _DAT_2000e4f4 = FUN_0803e584();
      goto LAB_0803f73e;
    }
    uVar2 = FUN_0803e584();
    if (_DAT_2000e4f4 < uVar2) {
      FUN_08013f6c(0);
    }
  }
  if (0x640 < uVar3) {
    if (_DAT_2000e500 < 200) {
      _DAT_2000e500 = _DAT_2000e500 + 1;
      _DAT_2000e502 = 0;
      _DAT_2000e504 = 0;
      return;
    }
    FUN_08013970(1,0);
    FUN_08013970(2,1);
    return;
  }
  if (uVar3 < 900) {
    if (_DAT_2000e502 < 200) {
      _DAT_2000e500 = 0;
      _DAT_2000e502 = _DAT_2000e502 + 1;
      _DAT_2000e504 = 0;
      return;
    }
    FUN_08013970(1);
    FUN_08013970(2,0);
    return;
  }
LAB_0803f73e:
  if (_DAT_2000e504 < 200) {
    _DAT_2000e504 = _DAT_2000e504 + 1;
    _DAT_2000e502 = 0;
    _DAT_2000e500 = 0;
  }
  else {
    FUN_08013970(1,0);
    FUN_08013970(2,0);
  }
  return;
}
