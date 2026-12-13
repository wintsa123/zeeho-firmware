// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_000120b8
// 地址：0x120b8
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined1 FUN_000120b8(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}
