// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 8) + 8) 的值。
// 名称：FUN_4202bb18
// 地址：0x4202bb18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202bb18(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 8);
}
