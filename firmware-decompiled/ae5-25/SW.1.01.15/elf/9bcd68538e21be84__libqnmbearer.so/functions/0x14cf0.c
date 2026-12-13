// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00014cf0
// 地址：0x14cf0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_00014cf0(QObject *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_LAB_00017128_1_00029e38;
  if ((int *)**(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)(param_1 + 0xc) + 0x10))();
  }
  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 != (void *)0x0) {
    FUN_0001668e((int)pvVar1 + 0xc);
    FUN_00012fc4((int)pvVar1 + 8);
    FUN_00012fc4((int)pvVar1 + 4);
    operator_delete(pvVar1);
  }
  QObject::~QObject(param_1);
  return param_1;
}
