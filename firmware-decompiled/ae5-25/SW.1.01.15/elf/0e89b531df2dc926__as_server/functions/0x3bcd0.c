// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：FUN_0003bcd0
// 地址：0x3bcd0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bcd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
