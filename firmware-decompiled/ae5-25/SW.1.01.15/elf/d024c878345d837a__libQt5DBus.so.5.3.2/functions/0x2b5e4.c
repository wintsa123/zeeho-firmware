// 功能：功能未能确认；函数体调用了 FUN_0002b59a。
// 名称：FUN_0002b5e4
// 地址：0x2b5e4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002b5e4(int *param_1,int *param_2)

{
  FUN_0002b59a(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
