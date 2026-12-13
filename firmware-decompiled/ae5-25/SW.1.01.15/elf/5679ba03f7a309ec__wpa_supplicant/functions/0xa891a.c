// 功能：功能未能确认。
// 名称：FUN_000a891a
// 地址：0xa891a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000a891a(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x29c) & 0x1300860) == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x214);
}
