// 功能：功能未能确认；可见对 QIODevicePrivate 的调用。
// 名称：FUN_4154f5c0
// 地址：0x4154f5c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevicePrivate * FUN_4154f5c0(QIODevicePrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4154f5c0_1_41786e90;
  FUN_414d7bbc(param_1 + 0x84);
  QIODevicePrivate::~QIODevicePrivate(param_1);
  return param_1;
}
