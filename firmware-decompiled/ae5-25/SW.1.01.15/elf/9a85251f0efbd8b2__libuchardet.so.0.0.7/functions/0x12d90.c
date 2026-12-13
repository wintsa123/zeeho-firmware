// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_00012d90
// 地址：0x12d90
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d90(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
