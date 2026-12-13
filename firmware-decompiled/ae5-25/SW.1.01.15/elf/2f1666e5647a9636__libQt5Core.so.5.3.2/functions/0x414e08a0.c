// 功能：功能未能确认；可见对 QWaitCondition、QMutex 的调用。
// 名称：FUN_414e08a0
// 地址：0x414e08a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414e08a0(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_414e08a0_1_41786b0c;
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x54));
  FUN_414e0874(param_1 + 0x50);
  FUN_414e088a(param_1 + 0x4c);
  FUN_414e088a(param_1 + 0x48);
  FUN_414e0844(param_1 + 0x44);
  QMutex::~QMutex((QMutex *)(param_1 + 0x40));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
