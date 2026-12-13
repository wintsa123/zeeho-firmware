// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_418faba8
// 地址：0x418faba8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418faba8(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418faba8_1_41a2b410;
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
