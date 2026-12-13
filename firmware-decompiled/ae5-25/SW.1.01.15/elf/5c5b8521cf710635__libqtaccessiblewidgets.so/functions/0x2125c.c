// 功能：功能未能确认；可见对 QAccessibleInterface 的调用。
// 名称：FUN_0002125c
// 地址：0x2125c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_0002125c(QAccessibleInterface *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_0002125c_1_000379dc;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_00021290_1_00037a44;
  if (((*(int *)(param_1 + 0xc) != 0) && (iVar1 = FUN_0001b8f8(), iVar1 == 0)) &&
     (*(void **)(param_1 + 0xc) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0xc));
  }
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
