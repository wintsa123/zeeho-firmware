// 功能：功能未能确认；可见调用方 QObject::removeEventFilter。
// 名称：FUN_414d5726
// 地址：0x414d5726
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d5726(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
