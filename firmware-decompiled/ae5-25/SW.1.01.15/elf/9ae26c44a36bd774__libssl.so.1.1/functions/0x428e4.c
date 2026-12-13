// 功能：读取并返回 param_1 偏移 0x50 处的字段。
// 名称：FUN_000428e4
// 地址：0x428e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000428e4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}
