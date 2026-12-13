// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_418de86c
// 地址：0x418de86c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418de86c(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418de86c_1_41a2a550;
  FUN_4186e0ca(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
