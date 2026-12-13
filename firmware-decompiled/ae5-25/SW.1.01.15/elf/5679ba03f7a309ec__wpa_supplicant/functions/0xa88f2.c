// 功能：读取并返回 param_1 偏移 0x298 处的字段。
// 名称：FUN_000a88f2
// 地址：0xa88f2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a88f2(int param_1)

{
  return *(undefined4 *)(param_1 + 0x298);
}
