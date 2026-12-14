// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bbc、QIODevicePrivate::~QIODevicePrivate，操作全局量 PTR_FUN_4154f5c0_1_41786e90，读写参数对象字段，返回处理结果。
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
