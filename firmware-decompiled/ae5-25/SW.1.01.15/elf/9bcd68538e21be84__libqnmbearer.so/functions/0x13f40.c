// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012fc4、operator_delete、QObject::~QObject，操作全局量 PTR_LAB_000170e0_1_00029d90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013f40
// 地址：0x13f40
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_00013f40(QObject *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_LAB_000170e0_1_00029d90;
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
