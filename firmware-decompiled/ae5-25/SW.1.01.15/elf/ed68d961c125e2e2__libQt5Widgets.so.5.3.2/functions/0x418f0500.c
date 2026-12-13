// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_418f0500
// 地址：0x418f0500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418f0500(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418f0500_1_41a2af50;
  FUN_4186e0ca(param_1 + 0x124);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
