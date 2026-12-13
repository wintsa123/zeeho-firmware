// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// 名称：FUN_418b7eac
// 地址：0x418b7eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b7eac(int *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    pvVar1 = operator_new(0x58);
    FUN_418b6f98(pvVar1,*param_1);
    FUN_418b50ec(pvVar1);
    iVar2 = FUN_4186e09c(*param_1);
    if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
      FUN_418b7e6a(pvVar3);
      operator_delete(pvVar3);
    }
    *param_1 = (int)pvVar1;
  }
  return;
}
