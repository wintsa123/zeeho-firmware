// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_41b272e4
// 地址：0x41b272e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41b272e4(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41bed018;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
