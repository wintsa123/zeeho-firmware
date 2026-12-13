// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_41952330
// 地址：0x41952330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41952330(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41952330_1_41a2e324;
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
