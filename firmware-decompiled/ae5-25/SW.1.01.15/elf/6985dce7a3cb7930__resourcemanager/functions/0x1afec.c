// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001afec
// 地址：0x1afec
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001afec(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  for (iVar1 = *param_1; iVar2 != iVar1; iVar1 = iVar1 + 8) {
    FUN_0001ab9c(iVar1 + 4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
