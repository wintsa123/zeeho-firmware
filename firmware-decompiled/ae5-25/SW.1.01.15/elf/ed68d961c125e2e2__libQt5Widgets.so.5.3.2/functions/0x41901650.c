// 功能：功能未能确认；可见对 QBasicTimer::stop、QWidgetPrivate 的调用。
// 名称：FUN_41901650
// 地址：0x41901650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41901650(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41901650_1_41a2b8d4;
  if (*(int *)(param_1 + 0x124) != 0) {
    QBasicTimer::stop();
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
