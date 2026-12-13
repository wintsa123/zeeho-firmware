// 功能：功能未能确认；函数体调用了 FUN_418c0444。
// 名称：FUN_418d4826
// 地址：0x418d4826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d4826(int *param_1,int *param_2)

{
  FUN_418c0444(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
