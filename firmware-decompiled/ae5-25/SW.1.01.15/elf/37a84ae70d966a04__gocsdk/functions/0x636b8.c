// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x3c) 的值。
// 名称：FUN_000636b8
// 地址：0x636b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000636b8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x3c);
}
