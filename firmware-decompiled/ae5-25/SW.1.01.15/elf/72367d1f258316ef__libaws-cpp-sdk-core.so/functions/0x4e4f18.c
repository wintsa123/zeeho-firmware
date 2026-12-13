// 功能：返回表达式 *(int *)(param_1 + 0x26c) != 0 的值。
// 名称：FUN_004e4f18
// 地址：0x4e4f18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004e4f18(int param_1)

{
  return *(int *)(param_1 + 0x26c) != 0;
}
