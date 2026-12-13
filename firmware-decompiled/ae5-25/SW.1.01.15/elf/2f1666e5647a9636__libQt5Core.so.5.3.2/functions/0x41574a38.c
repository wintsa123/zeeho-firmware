// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_41574a38
// 地址：0x41574a38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41574a38(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41574a38_1_41787594;
  FUN_414dac86(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
