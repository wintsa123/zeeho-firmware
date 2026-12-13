// 功能：功能未能确认。
// 名称：FUN_000eb6b8
// 地址：0xeb6b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb6b8(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x20);
  return 0;
}
