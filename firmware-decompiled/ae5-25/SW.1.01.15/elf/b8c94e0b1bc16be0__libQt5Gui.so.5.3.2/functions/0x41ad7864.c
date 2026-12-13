// 功能：功能未能确认；可见调用方 QAccessibleObject::~QAccessibleObject。
// 名称：FUN_41ad7864
// 地址：0x41ad7864
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ad7864(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
