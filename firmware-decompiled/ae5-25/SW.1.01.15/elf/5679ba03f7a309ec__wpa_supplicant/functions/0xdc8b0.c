// 功能：功能未能确认。
// 名称：FUN_000dc8b0
// 地址：0xdc8b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000dc8b0(int *param_1)

{
  uint uVar1;

  if (((*(uint *)(*param_1 + 0x98) & 1) != 0) ||
     (uVar1 = *(byte *)((int)param_1 + 0x3a) & 1, (*(byte *)((int)param_1 + 0x3a) & 1) != 0)) {
    uVar1 = param_1[0x17];
  }
  return uVar1;
}
