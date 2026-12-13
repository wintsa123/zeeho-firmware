// 功能：功能未能确认；可见对 QBasicTimer::stop、QWidgetPrivate 的调用。
// 名称：FUN_418c05cc
// 地址：0x418c05cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c05cc(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418c05cc_1_41a28f8c;
  if (*(int *)(param_1 + 0x128) != 0) {
    QBasicTimer::stop();
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
