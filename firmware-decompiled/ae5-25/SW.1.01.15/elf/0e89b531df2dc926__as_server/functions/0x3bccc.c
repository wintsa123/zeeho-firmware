// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：FUN_0003bccc
// 地址：0x3bccc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bccc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
