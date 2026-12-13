// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_414d53e8
// 地址：0x414d53e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414d53e8(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_414d53e8_1_41786630;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
