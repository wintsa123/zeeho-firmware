// 功能：读取并返回 param_1 偏移 0x480 处的字段。
// 名称：FUN_0004388c
// 地址：0x4388c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004388c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x480);
}
