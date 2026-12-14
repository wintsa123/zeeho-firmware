// 功能：状态 9 下比较传感器读数和上下限，维护两个延迟计数并更新自动灯光相关输出。
// 名称：FUN_08042f6c
// 地址：0x8042f6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042f6c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_08021590();
  iVar1 = _DAT_20007e98;
  if (iVar2 == 1) {
    uVar3 = FUN_08023568(0x50);
    if (uVar3 < 0x50) {
      iVar2 = FUN_08023568(0x50);
    }
    else {
      iVar2 = 0x50;
    }
    if (iVar2 < iVar1) {
      _DAT_2000e6a0 = 0;
    }
    else if (_DAT_2000e6a0 < 0x28) {
      _DAT_2000e6a0 = _DAT_2000e6a0 + 1;
    }
    else {
      DAT_2000e542 = 1;
      FUN_0801d238(2);
    }
    iVar1 = _DAT_20007e98;
    uVar3 = FUN_080234f4(0x55);
    if (uVar3 < 0x55) {
      iVar2 = FUN_080234f4(0x55);
    }
    else {
      iVar2 = 0x55;
    }
    if (iVar2 < iVar1) {
      if (_DAT_2000e69e < 0xa0) {
        _DAT_2000e69e = _DAT_2000e69e + 1;
      }
      else {
        DAT_2000e542 = 0;
        FUN_0801d238(1);
      }
    }
    else {
      _DAT_2000e69e = 0;
    }
  }
  return;
}
