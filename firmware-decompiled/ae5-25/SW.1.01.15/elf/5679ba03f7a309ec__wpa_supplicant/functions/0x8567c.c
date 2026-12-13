// 功能：将 param_2 写入 param_1 偏移 0xc4 处的字段。
// 名称：FUN_0008567c
// 地址：0x8567c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008567c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  return;
}
