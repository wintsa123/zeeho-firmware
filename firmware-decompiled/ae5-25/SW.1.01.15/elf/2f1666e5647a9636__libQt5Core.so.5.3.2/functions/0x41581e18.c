// 功能：返回表达式 param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4 的值。
// 名称：FUN_41581e18
// 地址：0x41581e18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41581e18(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4;
}
