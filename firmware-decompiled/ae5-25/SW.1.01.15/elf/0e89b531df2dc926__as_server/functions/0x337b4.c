// 功能：读取并返回 param_1 偏移 0xfc 处的字段。
// 名称：FUN_000337b4
// 地址：0x337b4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000337b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}
