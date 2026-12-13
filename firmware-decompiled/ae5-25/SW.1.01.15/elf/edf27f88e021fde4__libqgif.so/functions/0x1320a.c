// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001320a
// 地址：0x1320a
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

int * FUN_0001320a(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_000131f0(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
