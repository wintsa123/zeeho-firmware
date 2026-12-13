// 功能：功能未能确认；函数体调用了 FUN_418dc2d0。
// 名称：FUN_418dc3da
// 地址：0x418dc3da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418dc3da(int *param_1)

{
  int iVar1;

  iVar1 = FUN_418dc2d0();
  return *param_1 + 0x10 + (iVar1 + -1 + *(int *)(*param_1 + 8)) * 4;
}
