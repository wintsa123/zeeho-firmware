// 功能：功能未能确认。
// 名称：FUN_000a8934
// 地址：0xa8934
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000a8934(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x29c) & 0x3c0000) == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x214);
}
