// 功能：功能未能确认；可见对 QEasingCurve、QObjectPrivate 的调用。
// 名称：FUN_41514700
// 地址：0x41514700
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41514700(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41514700_1_41782ca8;
  QEasingCurve::~QEasingCurve((QEasingCurve *)(param_1 + 0x50));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
