// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_41b4ce98
// 地址：0x41b4ce98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4ce98(int *param_1)

{
  int iVar1;
  void *pvVar2;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    QVariant::~QVariant((QVariant *)((int)pvVar2 + 0x10));
    FUN_41b4ce04((int)pvVar2 + 0xc);
    FUN_41ad6ade((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  return param_1;
}
