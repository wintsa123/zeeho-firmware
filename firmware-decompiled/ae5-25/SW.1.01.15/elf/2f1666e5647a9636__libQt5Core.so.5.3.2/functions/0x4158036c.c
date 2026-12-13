// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_4158036c
// 地址：0x4158036c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4158036c(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4158036c_1_41787678;
  FUN_4157fd4c(param_1 + 0x54);
  FUN_41580350(param_1 + 0x44);
  FUN_4157fd92(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
