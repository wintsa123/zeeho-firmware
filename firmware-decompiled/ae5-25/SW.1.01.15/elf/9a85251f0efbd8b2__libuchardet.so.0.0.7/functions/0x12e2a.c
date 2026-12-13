// 功能：返回表达式 0x400 < *(uint *)(param_1 + 0xc) 的值。
// 名称：FUN_00012e2a
// 地址：0x12e2a
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

bool FUN_00012e2a(int param_1)

{
  return 0x400 < *(uint *)(param_1 + 0xc);
}
