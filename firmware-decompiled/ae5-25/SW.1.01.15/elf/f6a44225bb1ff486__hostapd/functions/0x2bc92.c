// 功能：读取并返回 param_1 偏移 0x298 处的字段。
// 名称：FUN_0002bc92
// 地址：0x2bc92
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc92(int param_1)

{
  return *(undefined4 *)(param_1 + 0x298);
}
