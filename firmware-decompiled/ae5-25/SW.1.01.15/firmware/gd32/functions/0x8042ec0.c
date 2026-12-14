// 功能：按系统节拍间隔至少 1000 的条件检查输入状态并提交车辆字段。
// 名称：FUN_08042ec0
// 地址：0x8042ec0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042ec0(void)

{
  int iVar1;

  iVar1 = FUN_0803e584();
  if (999 < (uint)(iVar1 - _DAT_2000e738)) {
    _DAT_2000e738 = FUN_0803e584();
    iVar1 = FUN_0803c468(1);
    if (iVar1 == 0) {
      FUN_0801d1cc();
    }
    else {
      FUN_0801d1cc(1);
    }
    iVar1 = FUN_0803c468(0);
    if (iVar1 == 0) {
      FUN_0801d1d8();
    }
    else {
      FUN_0801d1d8(1);
    }
    if (DAT_2000e654 == '\0') {
      FUN_0801d1e4(0);
    }
    else {
      FUN_0801d1e4(1);
    }
    if (DAT_2000e655 == '\0') {
      FUN_0801d1f0(0);
    }
    else {
      FUN_0801d1f0(1);
    }
    if (DAT_2000e656 == '\0') {
      FUN_0801d1fc(0);
    }
    else {
      FUN_0801d1fc(1);
    }
    if (DAT_2000e657 == '\0') {
      FUN_0801d208(0);
    }
    else {
      FUN_0801d208(1);
    }
  }
  return;
}
