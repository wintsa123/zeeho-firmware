// 功能：功能未能确认；函数体调用了 FUN_41b061b8。
// 名称：FUN_41b114e2
// 地址：0x41b114e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b114e2(int *param_1,int *param_2)

{
  int iVar1;

  FUN_41b061b8(param_2);
  iVar1 = *param_2 + *(int *)(*param_2 + 0xc);
  *param_1 = iVar1;
  param_1[1] = iVar1;
  return param_1;
}
