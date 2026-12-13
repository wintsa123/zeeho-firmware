// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00012f0e
// 地址：0x12f0e
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012f0e(QObject *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_LAB_00014c1c_1_00025e4c;
  if (-1 < *(int *)(param_1 + 0xc)) {
    FUN_000129d0();
  }
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_0001401c((int)pvVar1 + 0x4c);
    FUN_00014114((int)pvVar1 + 0x10);
    FUN_00014114((int)pvVar1 + 0xc);
    FUN_000140fe((int)pvVar1 + 8);
    operator_delete(pvVar1);
  }
  QObject::~QObject(param_1);
  return param_1;
}
