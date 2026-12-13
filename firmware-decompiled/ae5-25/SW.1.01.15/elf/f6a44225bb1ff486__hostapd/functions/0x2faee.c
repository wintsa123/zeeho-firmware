// 功能：功能未能确认。
// 名称：FUN_0002faee
// 地址：0x2faee
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002faee(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 8) + 0x510) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
