// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00012168
// 地址：0x12168
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012168(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_0001214e(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
