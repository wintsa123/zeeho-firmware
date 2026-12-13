// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00022fe8
// 地址：0x22fe8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00022fe8(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  for (iVar1 = *param_1; iVar2 != iVar1; iVar1 = iVar1 + 0x1c) {
    FUN_00022d74(iVar1);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
