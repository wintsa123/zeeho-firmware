// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：FUN_00036f78
// 地址：0x36f78
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00036f78(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
