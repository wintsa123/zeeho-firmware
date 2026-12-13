// 功能：功能未能确认；函数体调用了 FUN_4186dff2、FUN_41987542。
// 名称：FUN_41987550
// 地址：0x41987550
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41987550(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_41987542(param_1);
  }
  return param_1;
}
