// 功能：功能未能确认；函数体调用了 FUN_4186dff2、FUN_418b6938。
// 名称：FUN_418b745c
// 地址：0x418b745c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b745c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_418b6938(param_1);
  }
  return param_1;
}
