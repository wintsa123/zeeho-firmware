// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155aec0、QProcessEnvironment::~QProcessEnvironment、FUN_414dac86、FUN_414d7bdc、FUN_4155cb38，操作全局量 PTR_FUN_4155b13e_1_41787108，根据条件分支处理，读写参数对象字段。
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
