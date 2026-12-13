// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QMutex::QMutex 的调用。
// 名称：FUN_414dfae0
// 地址：0x414dfae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414dfae0(QObjectPrivate *param_1,int param_2)

{
  void *pvVar1;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41782bd8;
  QMutex::QMutex((QMutex *)(param_1 + 0x40),0);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0;
  param_1[0x4c] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x58) = 7;
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0x60));
  *(int *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (param_2 == 0) {
    pvVar1 = operator_new(0x40);
    FUN_414dfa82(pvVar1,1);
    *(void **)(param_1 + 100) = pvVar1;
  }
  return param_1;
}
