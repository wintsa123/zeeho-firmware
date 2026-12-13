// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_0007586c
// 地址：0x7586c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007586c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
