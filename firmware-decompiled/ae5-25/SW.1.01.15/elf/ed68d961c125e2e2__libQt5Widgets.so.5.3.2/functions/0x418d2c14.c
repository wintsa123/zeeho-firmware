// 功能：返回表达式 *param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc 的值。
// 名称：FUN_418d2c14
// 地址：0x418d2c14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d2c14(int *param_1)

{
  return *param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc;
}
