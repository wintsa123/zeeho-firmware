// 功能：功能未能确认。
// 名称：FUN_0002bcd4
// 地址：0x2bcd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 FUN_0002bcd4(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x29c) & 0x3c0000) == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x214);
}
