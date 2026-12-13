// 功能：返回表达式 *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8) 的值。
// 名称：FUN_4195ffbe
// 地址：0x4195ffbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4195ffbe(int *param_1)

{
  return *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8);
}
