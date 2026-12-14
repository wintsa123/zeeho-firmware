// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415155e0、QIODevicePrivate::~QIODevicePrivate，操作全局量 PTR_FUN_41555da8_1_41786f80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41555da8
// 地址：0x41555da8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevicePrivate * FUN_41555da8(QIODevicePrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41555da8_1_41786f80;
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))();
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_415155e0(param_1 + 0x84);
  QIODevicePrivate::~QIODevicePrivate(param_1);
  return param_1;
}
