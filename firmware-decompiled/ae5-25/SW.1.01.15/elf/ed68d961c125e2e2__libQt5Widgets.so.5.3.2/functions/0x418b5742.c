// 功能：功能未能确认；可见对 QIcon 的调用。
// 名称：FUN_418b5742
// 地址：0x418b5742
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b5742(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_418b50ec(param_2);
    }
    pvVar2 = (void *)*param_1;
    *param_1 = param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_4186e09c(pvVar2), iVar1 == 0)) {
      QIcon::~QIcon((QIcon *)((int)pvVar2 + 4));
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
