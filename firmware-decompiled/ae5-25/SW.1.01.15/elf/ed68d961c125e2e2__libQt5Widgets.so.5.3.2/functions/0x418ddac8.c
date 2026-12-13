// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_418ddac8
// 地址：0x418ddac8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418ddac8(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418ddac8_1_41a2a52c;
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
