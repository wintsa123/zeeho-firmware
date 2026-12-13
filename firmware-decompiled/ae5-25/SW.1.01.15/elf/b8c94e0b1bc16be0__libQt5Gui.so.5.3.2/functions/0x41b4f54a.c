// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：FUN_41b4f54a
// 地址：0x41b4f54a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4f54a(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  if (*param_2 != *param_1) {
    if (*param_2 != 0) {
      FUN_41aefe48();
    }
    pvVar2 = (void *)*param_1;
    *param_1 = *param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_41ad7834(pvVar2), iVar1 == 0)) {
      FUN_41b4e8c0(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
