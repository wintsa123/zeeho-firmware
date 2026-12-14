// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000122b0、FUN_000121b0、operator_delete、QObject::~QObject，操作全局量 PTR_LAB_000130b0_1_00023e4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012778
// 地址：0x12778
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012778(QObject *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_LAB_000130b0_1_00023e4c;
  if (*(int **)(*(int *)(param_1 + 8) + 4) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 4) + 0x10))();
  }
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 8)) {
    FUN_000122b0();
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 != (void *)0x0) {
    FUN_000121b0((int)pvVar1 + 0x10);
    operator_delete(pvVar1);
  }
  QObject::~QObject(param_1);
  return param_1;
}
