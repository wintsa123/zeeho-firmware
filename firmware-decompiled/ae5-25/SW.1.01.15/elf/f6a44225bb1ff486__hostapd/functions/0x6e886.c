// 功能：功能未能确认。
// 名称：FUN_0006e886
// 地址：0x6e886
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e886(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  *param_2 = *(undefined4 *)(param_1 + 0xb4);
  return uVar1;
}
