// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_000149b8
// 地址：0x149b8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_000149b8(QObject *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_LAB_00017140_1_00029e70;
  if ((int *)**(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)(param_1 + 8) + 0x10))();
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 != (void *)0x0) {
    FUN_00012fc4((int)pvVar1 + 4);
    operator_delete(pvVar1);
  }
  QObject::~QObject(param_1);
  return param_1;
}
