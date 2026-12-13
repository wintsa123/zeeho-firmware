// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_418782a4
// 地址：0x418782a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_418782a4(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418782a4_1_41a284d4;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
