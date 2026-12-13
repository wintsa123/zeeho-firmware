// 功能：功能未能确认；可见对 QProcessEnvironment、QIODevicePrivate 的调用。
// 名称：FUN_4155b13e
// 地址：0x4155b13e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevicePrivate * FUN_4155b13e(QIODevicePrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4155b13e_1_41787108;
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_4155aec0(*(int *)(param_1 + 0xac) + 0xd8);
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_4155aec0(*(int *)(param_1 + 0xdc) + 0xa8);
  }
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)(param_1 + 0x140));
  FUN_414dac86(param_1 + 0x13c);
  FUN_414d7bdc(param_1 + 0x138);
  FUN_4155cb38(param_1 + 0x108);
  FUN_4155cb38(param_1 + 0xd8);
  FUN_4155cb38(param_1 + 0xa8);
  FUN_414d7bdc(param_1 + 0x94);
  QIODevicePrivate::~QIODevicePrivate(param_1);
  return param_1;
}
