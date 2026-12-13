// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_4198fb9c
// 地址：0x4198fb9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4198fb9c(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4198fb9c_1_41a2fc70;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
