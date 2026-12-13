// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_418985d0
// 地址：0x418985d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_418985d0(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41a2732c;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
