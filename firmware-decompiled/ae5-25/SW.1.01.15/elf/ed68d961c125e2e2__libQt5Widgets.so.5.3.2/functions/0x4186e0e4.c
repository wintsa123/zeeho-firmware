// 功能：功能未能确认；可见调用方 QActionPrivate::~QActionPrivate。
// 名称：FUN_4186e0e4
// 地址：0x4186e0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4186e0e4(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
