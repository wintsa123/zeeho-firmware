// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_415c88ec
// 地址：0x415c88ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415c88ec(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_417863e4;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
