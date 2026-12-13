// 功能：返回表达式 param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8 的值。
// 名称：FUN_000338ac
// 地址：0x338ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000338ac(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8;
}
