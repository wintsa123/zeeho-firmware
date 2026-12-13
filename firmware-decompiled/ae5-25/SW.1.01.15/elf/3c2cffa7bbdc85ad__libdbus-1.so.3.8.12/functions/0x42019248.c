// 功能：返回表达式 *(int *)(param_1 + 0x18) != 0 的值。
// 名称：FUN_42019248
// 地址：0x42019248
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42019248(int param_1)

{
  return *(int *)(param_1 + 0x18) != 0;
}
