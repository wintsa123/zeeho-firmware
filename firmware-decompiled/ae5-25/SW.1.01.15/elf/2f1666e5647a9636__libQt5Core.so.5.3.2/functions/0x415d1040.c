// 功能：功能未能确认；函数体调用了 FUN_415d1032。
// 名称：FUN_415d1040
// 地址：0x415d1040
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415d1040(int *param_1,int *param_2)

{
  FUN_415d1032(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
