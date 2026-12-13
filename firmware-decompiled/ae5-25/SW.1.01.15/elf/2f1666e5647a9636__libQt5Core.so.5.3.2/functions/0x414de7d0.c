// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_414de7d0
// 地址：0x414de7d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414de7d0(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_414de7d0_1_41782ba8;
  *(undefined ***)(param_1 + 0x40) = &PTR_LAB_414de7f8_1_41782bc0;
  FUN_414de7b8(param_1 + 0x44);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
