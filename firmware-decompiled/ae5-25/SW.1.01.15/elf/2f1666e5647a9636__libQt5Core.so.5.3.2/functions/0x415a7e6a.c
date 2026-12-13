// 功能：返回表达式 *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) 的值。
// 名称：FUN_415a7e6a
// 地址：0x415a7e6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a7e6a(int *param_1)

{
  return *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
}
