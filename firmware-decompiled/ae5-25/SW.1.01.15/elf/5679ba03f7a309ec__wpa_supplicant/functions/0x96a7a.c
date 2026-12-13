// 功能：功能未能确认。
// 名称：FUN_00096a7a
// 地址：0x96a7a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00096a7a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  *param_2 = *(undefined4 *)(param_1 + 0xb4);
  return uVar1;
}
