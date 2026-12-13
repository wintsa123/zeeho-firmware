// 功能：功能未能确认；函数体调用了 FUN_4196261c。
// 名称：FUN_41962684
// 地址：0x41962684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41962684(int *param_1,int *param_2)

{
  FUN_4196261c(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4;
  return param_1;
}
