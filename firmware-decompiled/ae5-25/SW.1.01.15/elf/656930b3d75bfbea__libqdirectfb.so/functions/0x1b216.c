// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：thunk_FUN_0001cde4
// 地址：0x1b216
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0001cde4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
