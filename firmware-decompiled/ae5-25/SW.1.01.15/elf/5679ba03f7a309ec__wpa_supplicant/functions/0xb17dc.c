// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：FUN_000b17dc
// 地址：0xb17dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b17dc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
