// 功能：功能未能确认；函数体调用了 FUN_41935382。
// 名称：FUN_41943144
// 地址：0x41943144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41943144(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_41935382(param_1,param_2,0);
  return *piVar1 != *param_1;
}
