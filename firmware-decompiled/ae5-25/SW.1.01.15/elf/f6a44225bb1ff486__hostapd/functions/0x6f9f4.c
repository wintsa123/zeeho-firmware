// 功能：功能未能确认。
// 名称：FUN_0006f9f4
// 地址：0x6f9f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 FUN_0006f9f4(int param_1)

{
  undefined1 uVar1;

  if (*(uint *)(param_1 + 4) < 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
  }
  return uVar1;
}
