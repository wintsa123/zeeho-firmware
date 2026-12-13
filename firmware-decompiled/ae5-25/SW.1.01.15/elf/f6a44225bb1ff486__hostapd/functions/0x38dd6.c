// 功能：功能未能确认。
// 名称：FUN_00038dd6
// 地址：0x38dd6
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00038dd6(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint *)(param_1 + 0xc) & 3) >> 1;
  }
  return uVar1;
}
