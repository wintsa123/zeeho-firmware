// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_414d541c
// 地址：0x414d541c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414d541c(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41782b10;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
