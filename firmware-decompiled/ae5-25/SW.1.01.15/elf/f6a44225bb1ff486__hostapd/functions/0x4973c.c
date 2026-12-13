// 功能：功能未能确认。
// 名称：FUN_0004973c
// 地址：0x4973c
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0004973c(int *param_1)

{
  uint uVar1;

  if (((*(uint *)(*param_1 + 0x98) & 1) != 0) ||
     (uVar1 = *(byte *)((int)param_1 + 0x3a) & 1, (*(byte *)((int)param_1 + 0x3a) & 1) != 0)) {
    uVar1 = param_1[0x17];
  }
  return uVar1;
}
