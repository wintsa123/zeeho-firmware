// 功能：功能未能确认；函数体调用了 FUN_414e09ba。
// 名称：FUN_414e0a62
// 地址：0x414e0a62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e0a62(int *param_1,int *param_2)

{
  FUN_414e09ba(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
